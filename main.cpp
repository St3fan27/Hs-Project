#include <iostream>
#include <cstring>
#include <ctime>
#include <cstdlib>

using namespace std;

int carte[15],nr1,v1[10],nr2,v2[10],nra,nra2,sj1,s1j1,s2j1,sj2,s1j2,s2j2,s1j2f,s2j2f,sj2f;

int SumaCarti(int v[10],int n,int &nr)
{
    nr=0;
    int s=0;
    for(int i=1;i<=n;i++)
    {
        if(v[i]==11)
            nr++;
        else
            if(v[i]==12 || v[i]==13 || v[i]==14)
                s+=10;
            else
                s+=v[i];
    }
    return s;
}

void SumaCartiA (int nr,int s,int &max1,int &max2)
{
    if(nr==0)
        max1=max2=s;
    if(nr==1 && s>10)
        max1=max2=s+nr;
    if(nr==1 && s==10)
        max1=max2=21;
    if(nr==1 && s<10)
    {
        max1=s+11;
        max2=s+1;
    }
    if(nr==1 && s==0)
        max1=max2=11;
    if(nr==2 && s>9)
        max1=max2=s+2;
    if(nr==2 && s==9)
        max1=max2=21;
    if(nr==2 && s<9)
    {
        max1=s+11+1;
        max2=s+2;
    }
    if(nr==2 && s==0)
        max1=max2=12;
    if(nr==3 && s>8)
        max1=max2=s+3;
    if(nr==3 && s==8)
        max1=max2=21;
    if(nr==3 && s<8)
    {
        max1=s+11+2;
        max2=s+3;
    }
    if(nr==3 && s==0)
        max1=max2=13;
    if(nr==4 && s>7)
        max1=max2=s+4;
    if(nr==4 && s==7)
        max1=max2=21;
    if(nr==4 && s<7)
    {
        max1=s+11+3;
        max1=s+4;
    }
    if(nr==4 && s==0)
        max1=max2=14;
}

void Generare(int &x)
{
    static bool aleatoriu = false;
    if (!aleatoriu) {
        srand(static_cast<unsigned int>(time(nullptr)));
        aleatoriu = true;
    }
    bool gasit=0;
    x=0;
    while(!gasit)
    {
        x=rand() % 13 + 2;
        if(carte[x]!=0)
        {
            carte[x]--;
            gasit=1;
        }
        else
            x=rand() % 13 + 2;
    }
}

void Curatare(int c)
{
    int x,a=1,b=0;
    x = time(0);
    while (b!=c)
        b=time(0)-x;
    system("cls");
    cout<<"-------------------------\n";
    cout<<"       BLACKJACK        \n";
    cout<<"-------------------------\n";
    cout<<endl;
}

void DecizieInc(char &joc)
{
    while(joc!='d' && joc!='D' && joc!='N' && joc!='n')
    {
        cout<<"Ai apasat tasta gresita, apasa alta tasta"<<endl;
        cin>>joc;
    }
}

void DecizieJoc(char &decide)
{
    while(decide!='S' && decide!='s' && decide!='L' && decide!='l')
    {
        cout<<"Ai apasat tasta gresita, apasa alta tasta"<<endl;
        cin>>decide;
    }
}

void Carte(int x)
{
    switch(x)
    {
        case 2:
        {
            cout<<" _______ "<<endl;
            cout<<"|2      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 3:
        {
            cout<<" _______ "<<endl;
            cout<<"|3      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 4:
        {
            cout<<" _______ "<<endl;
            cout<<"|4      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 5:
        {
            cout<<" _______ "<<endl;
            cout<<"|5      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 6:
        {
            cout<<" _______ "<<endl;
            cout<<"|6      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 7:
        {
            cout<<" _______ "<<endl;
            cout<<"|7      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 8:
        {
            cout<<" _______ "<<endl;
            cout<<"|8      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 9:
        {
            cout<<" _______ "<<endl;
            cout<<"|9      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 10:
        {
            cout<<" _______ "<<endl;
            cout<<"|10     |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 11:
        {
            cout<<" _______ "<<endl;
            cout<<"|A      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 12:
        {
            cout<<" _______ "<<endl;
            cout<<"|J      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 13:
        {
            cout<<" _______ "<<endl;
            cout<<"|Q      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 14:
        {
            cout<<" _______ "<<endl;
            cout<<"|K      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
    }
    cout<<endl;
}

void CartePC(int x)
{
    switch(x)
    {
        case 2:
        {
            cout<<" _______ "<<endl;
            cout<<"|?      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 3:
        {
            cout<<" _______ "<<endl;
            cout<<"|?      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 4:
        {
            cout<<" _______ "<<endl;
            cout<<"|?      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 5:
        {
            cout<<" _______ "<<endl;
            cout<<"|?      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 6:
        {
            cout<<" _______ "<<endl;
            cout<<"|?      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 7:
        {
            cout<<" _______ "<<endl;
            cout<<"|?      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 8:
        {
            cout<<" _______ "<<endl;
            cout<<"|?      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 9:
        {
            cout<<" _______ "<<endl;
            cout<<"|?      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 10:
        {
            cout<<" _______ "<<endl;
            cout<<"|?      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 11:
        {
            cout<<" _______ "<<endl;
            cout<<"|?      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 12:
        {
            cout<<" _______ "<<endl;
            cout<<"|?      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 13:
        {
            cout<<" _______ "<<endl;
            cout<<"|?      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
        case 14:
        {
            cout<<" _______ "<<endl;
            cout<<"|?      |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|       |"<<endl;
            cout<<"|_______|"<<endl;
            break;
        }
    }
    cout<<endl;
}

void Prima_tragere()
{
    int x=0;
    Generare(x);
    Carte(x);
    v1[++nr1]=x;

    x=0;
    Generare(x);
    Carte(x);
    v1[++nr1]=x;
}

void Prima_tragerePC()
{
    int x=0;
    Generare(x);
    v2[++nr2]=x;

    x=0;
    Generare(x);
    v2[++nr2]=x;
}

void Tragere()
{
    int x=0;
    Generare(x);
    v1[++nr1]=x;
}

void TragerePC()
{
    int x=0;
    Generare(x);
    v2[++nr2]=x;
}

void Afisare(int v[10],int n)
{
    for(int i=1;i<=n;i++)
        Carte(v[i]);
}

int main()
{
    cout<<"-------------------------\n";
    cout<<"       BLACKJACK        \n";
    cout<<"-------------------------\n";
    cout<<endl<<"Bine ai venit sa joci BLACKJACK."<<endl;

    cout<<"Scrie \"d\" pentru a incepe jocul sau \"n\" daca nu doresti."<<endl;
    char joc='d';
    while(joc=='d')
    {
        cin>>joc;
        DecizieInc(joc);
        if(joc=='n' || joc=='N')
        {
            cout<<"Pa, pa"<<endl;
            return 0;
        }
        Curatare(0);
        while(joc=='d')
        {
            nr1=0,nr2=0,nra=0;
            v1[10]={0},v2[10]={0};
            for(int i=2;i<=14;i++)
                carte[i]=4;
            cout<<"Cartile tale"<<endl;
            Prima_tragere();
            char decide='l';
            SumaCarti(v1,nr1,nra);
            sj1=SumaCarti(v1,nr1,nra);
            Prima_tragerePC();
            SumaCarti(v2,nr2-1,nra2);
            sj2f=SumaCarti(v2,nr2,nra2);
            SumaCartiA(nra,sj1,s1j1,s2j1);
            SumaCartiA(nra2,sj2f,s1j2f,s2j2f);
            if(SumaCarti(v1,nr1,nra)==10 && nra==1 && SumaCarti(v2,nr2,nra2)==10 && nra2==1)
            {
                Curatare(0);
                cout<<"Cartile tale"<<endl;
                Afisare(v1,nr1);
                cout<<"Suma cartilor tale este "<<21<<endl;
                cout<<endl<<"Cartile calculatorului"<<endl;
                Afisare(v2,nr2);
                cout<<"Suma cartilor calculatorului este "<<21<<endl;
                decide='s';
                cout<<endl<<"Egalitatate"<<endl;
            }
            else
                if(SumaCarti(v1,nr1,nra)==10 && nra==1)
                {
                    Curatare(2);
                    cout<<"Cartile tale"<<endl;
                    Afisare(v1,nr1);
                    cout<<"Suma cartilor tale este "<<21<<endl;
                    cout<<endl<<"Cartile calculatorului"<<endl;
                    Afisare(v2,nr2);
                    cout<<"Suma cartilor calculatorului este "<<SumaCarti(v2,nr2,nra2)<<endl;
                    decide='s';
                    cout<<endl<<"BLACKJACK"<<endl;
                }
                else
                {
                    SumaCarti(v2,nr2-1,nra2);
                    sj1=SumaCarti(v1,nr1,nra);
                    SumaCartiA(nra,sj1,s1j1,s2j1);
                    sj2f=SumaCarti(v2,nr2-2,nra2);
                    SumaCartiA(nra2,sj2f,s1j2f,s2j2f);
                    if(s1j1==s2j1)
                        cout<<"Suma cartilor tale este "<<s1j1;
                    else
                        cout<<"Suma cartilor tale este "<<s1j1<<"/"<<s2j1;
                    cout<<endl;
                    cout<<endl<<"Cartile calculatorului"<<endl;
                    Afisare(v2,nr2-1);
                    CartePC(2);
                    cout<<endl;
                    SumaCarti(v2,nr2-1,nra2);
                    sj1=SumaCarti(v1,nr1,nra);
                    SumaCartiA(nra,sj1,s1j1,s2j1);
                    sj2f=SumaCarti(v2,nr2-2,nra2);
                    SumaCartiA(nra2,sj2f,s1j2f,s2j2f);
                    sj2=SumaCarti(v2,nr2-1,nra2);
                    SumaCartiA(nra2,sj2,s1j2,s2j2);
                    if(s1j2==s2j2)
                        cout<<"Suma cartilor calculatorului este "<<s1j2<<"+"<<"?";
                    else
                        cout<<"Suma cartilor calculatorului este "<<s1j2<<"/"<<s2j2<<"+"<<"?";
                    if(decide!='s')
                        decide='l';
                    char decide2='l';
                    while(decide=='l' || decide2=='l')
                    {
                        sj1=SumaCarti(v1,nr1,nra);
                        SumaCartiA(nra,sj1,s1j1,s2j1);
                        if(decide=='l')
                        {
                            if((SumaCarti(v1,nr1,nra)>=20 && nra==1) || (SumaCarti(v1,nr1,nra)>=19 && nra==2) || (SumaCarti(v1,nr1,nra)>=18 && nra==3) || (SumaCarti(v1,nr1,nra)>=17 && nra==4)|| s1j1>=21)
                            {
                                decide='s';
                                cout<<endl<<"Nu mai poti trage"<<endl;
                            }
                            else
                            {
                                cout<<endl<<"Scrie \"l\" pentru a trage carte sau \"s\" pentru a sta."<<endl;
                                cin>>decide;
                                DecizieJoc(decide);
                                if(decide=='l')
                                    Tragere();
                            }
                        }
                        sj1=SumaCarti(v1,nr1,nra);
                        SumaCartiA(nra,sj1,s1j1,s2j1);
                        sj2f=SumaCarti(v2,nr2,nra2);
                        SumaCartiA(nra2,sj2f,s1j2f,s2j2f);
                        if(s1j1==s1j2f)
                            decide2='s';
                        else
                        {
                            if(s1j1>21)
                            {
                                decide2='s';
                            }
                                if((s1j2f>21 || s1j1<=s1j2f || s1j2f>=21) && s1j2f>=17)
                                {
                                    decide2='s';
                                }
                                else
                                    if(decide2=='l')
                                        if((s1j1>s1j2f && s1j1<=21)|| s1j2f<17)
                                        {
                                        TragerePC();
                                        }
                        }
                        Curatare(2);
                        cout<<"Cartile tale"<<endl;
                        Afisare(v1,nr1);
                        if(s1j1==s2j1)
                            cout<<"Suma cartilor tale este "<<s1j1;
                        else
                            cout<<"Suma cartilor tale este "<<s1j1<<"/"<<s2j1;
                        cout<<endl;
                        cout<<endl<<"Cartile calculatorului"<<endl;
                        Afisare(v2,nr2-1);
                        CartePC(2);
                        cout<<endl;
                        SumaCarti(v2,nr2-1,nra2);
                        sj1=SumaCarti(v1,nr1,nra);
                        SumaCartiA(nra,sj1,s1j1,s2j1);
                        sj2f=SumaCarti(v2,nr2,nra2);
                        SumaCartiA(nra2,sj2f,s1j2f,s2j2f);
                        sj2=SumaCarti(v2,nr2-1,nra2);
                        SumaCartiA(nra2,sj2,s1j2,s2j2);
                        if(s1j2==s2j2)
                            cout<<"Suma cartilor calculatorului este "<<s1j2<<"+"<<"?";
                        else
                            cout<<"Suma cartilor calculatorului este "<<s1j2<<"/"<<s2j2<<"+"<<"?";
                        cout<<endl;
                    }
                    Curatare(2);
                    sj1=SumaCarti(v1,nr1,nra);
                    SumaCartiA(nra,sj1,s1j1,s2j1);
                    sj2f=SumaCarti(v2,nr2,nra2);
                    SumaCartiA(nra2,sj2f,s1j2f,s2j2f);
                    cout<<"Cartile tale"<<endl;
                    Afisare(v1,nr1);
                    cout<<"Suma cartilor tale este "<<s1j1;
                    cout<<endl;
                    cout<<endl<<"Cartile calculatorului"<<endl;
                    Afisare(v2,nr2);
                    cout<<endl;
                    cout<<"Suma cartilor calculatorului este "<<s1j2f<<endl;
                    cout<<endl;
                    if(s1j1==s1j2f)
                        cout<<"Egalitatate";
                    else
                    {
                        if(s1j1<=21 && s1j2f>21)
                            cout<<"Ai castigat";
                        else
                            if(s1j1>21 && s1j2f<=21)
                                cout<<"Calculatorul a castigat";
                            else
                                if(s1j1<22 && s1j2f<22)
                                {
                                    if(s1j1>s1j2f)
                                        cout<<"Ai castigat";
                                    else
                                        cout<<"Calculatorul a castigat";
                                }
                                else
                                    if(abs(s1j1-21)<abs(s1j2f-21))
                                        cout<<"Ai castigat";
                                    else
                                        cout<<"Calculatorul a castigat";
                    }
                    cout<<endl;
                }
            cout<<endl<<"Scrie \"d\" pentru a incepe un nou jocul sau \"n\" daca nu doresti."<<endl;
            cin>>joc;
            DecizieInc(joc);
            if(joc=='n' || joc=='N')
            {
                system("cls");
                cout<<"Pa, pa"<<endl;
                return 0;
            }
            Curatare(0);
        }
    }
    cout<<endl;
    return 0;
}
