/* compiler: 1.2/sp2p3 */
typedef struct {
    unsigned char pad[0x70];
    short fl;
} B;
typedef struct {
    int pad;
    B *b;
    int p2;
    int p3;
    unsigned short v;
    unsigned short p4;
    unsigned short *o1;
    int *o2;
} O;
extern void OS_LockMutex(void *);
extern void CPS_SocBind(int, int, int);
extern int CPS_TcpListen(void);
extern int CPS_SocWho(unsigned short *, int *);
extern void OS_UnlockMutex(void *);
int SOCLi_ListenAcceptCallBack(O *o) {
    B *b             = o->b;
    unsigned char *c = *(unsigned char **) ((unsigned char *) b + 0x64);
    unsigned short us;
    int ti;
    int r;
    OS_LockMutex(c + 0xe0);
    CPS_SocBind(o->v, 0, 0);
    CPS_TcpListen();
    *(int *) (c + 0xf8) = 0;
    r                   = CPS_SocWho(&us, &ti);
    *o->o1              = us;
    *o->o2              = r;
    b->fl |= 4;
    OS_UnlockMutex(c + 0xe0);
    return 0;
}
