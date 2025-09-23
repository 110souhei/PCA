#include<bits/stdc++.h>
#define rep(i,n) for(int i=0; i< (n); i++)
#define all(a) (a).begin(),(a).end()
using namespace std;
typedef long long ll;
typedef pair<int,int> P;
const int mod = 998244353;
const int inf = (1<<30);
const ll INF = (1ull<<62);
const int vx[4] = {1,0,-1,0};
const int vy[4] = {0,1,0,-1};
template< typename T1, typename T2 >
inline bool chmax(T1 &a, T2 b) { return a < b && (a = b, true); }
template< typename T1, typename T2 >
inline bool chmin(T1 &a, T2 b) { return a > b && (a = b, true); }

vector<double> jacobi(int n, vector<vector<double>> a){
    vector<double> x0(n,1);
    while(1){
        vector<double> x1(n,0);

        bool f = 0;
        rep(i,n){
            x1[i] = 0;
            rep(j,n){
                x1[i] += a[i][j] * x0[j];
            }
        }
        double absx = 0;
        rep(i,n) absx += (x1[i] * x1[i]);
        absx = sqrt(absx);
        rep(i,n) if(abs((abs(x1[i]/absx) - abs(x0[i]))) > 0.0000000001) f = 1;
        rep(i,n) x0[i] = x1[i]/absx;
        rep(i,n){
            cout<<x0[i]<<" ";
        }
        cout<<endl;
        if(!f) break; 
    }
    return x0;
}

double vAv(vector<double> v, vector<vector<double>> A){
    double res = 0;
    int n = v.size();
    rep(i,n){
        rep(j,n){
            res += v[i]*A[i][j]*v[j];
        }
    }
    return res;
}

double vv(vector<double> v){
    double res = 0;
    int n = v.size();
    rep(i,n) res += v[i]*v[i];
    return res;
}

vector<vector<double>> VV(vector<double> v){
    int n = v.size();
    vector<vector<double>> V(n,vector<double>(n));
    rep(i,n){
        rep(j,n){
            V[i][j] = v[i]*v[j];
        }
    }
    return V;
}

int main(){
    //n := データ数, m := パラメータの次元
    
    /*int n,m; cin>>n>>m;
    vector<vector<double>> x(n,vector<double>(m));
    vector<double> ax(m);
    rep(i,n){
        rep(j,m){
            cin>>x[i][j];
            ax[j] += x[i][j]/n;
        }

    }

    vector<vector<double>> X(m,vector<double>(m));
    rep(i,m){
        rep(j,m){
            rep(k,n) X[i][j] += (x[k][i] - ax[i])*(x[k][j] - ax[j]);
        }
    }*/
   vector<vector<double>> d(3,vector<double>(3));
   int n = 3;
   d[0][0] = 1;
   d[0][1] = 2;
   d[0][2] = 3;
   d[1][0] = 2;
   d[1][1] = 4;
   d[1][2] = 5;
   d[2][0] = 3;
   d[2][1] = 5;
   d[2][2] = 6;
    vector<vector<double>> p;
    rep(i,n){
        p.push_back(jacobi(n,d));
        double r = vAv(p[i],d);
        cout<<"r "<<r<<endl;

        vector<vector<double>> V = VV(p[i]);

        rep(ii,n){
            rep(jj,n){
                d[ii][jj] -= V[ii][jj]*r;
            }
        }
    }

}