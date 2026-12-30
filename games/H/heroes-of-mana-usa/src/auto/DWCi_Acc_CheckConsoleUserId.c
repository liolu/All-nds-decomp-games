/* compiler: 1.2/sp3 */
/* near start: 4 diffs with profile "1.2/sp3" */
typedef struct {
    long long a;
    long long b;
    int c;
    int d;
} S;
extern void DWC_Auth_GetId(S *);
extern long long DWCi_Acc_GetUserId(void *);
int DWCi_Acc_CheckConsoleUserId(void *p) {
    S s;
    long long t;
    DWC_Auth_GetId(&s);
    if (s.c != 0) {
        t = DWCi_Acc_GetUserId(p);
        return s.a == t;
    } else {
        t = DWCi_Acc_GetUserId(p);
        return s.b == t;
    }
}
