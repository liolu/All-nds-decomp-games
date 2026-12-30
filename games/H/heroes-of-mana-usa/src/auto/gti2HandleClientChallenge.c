typedef struct B {
    int w[8];
} B;
typedef struct O {
    char p[0xc];
    int state;
    char q[0x58];
    B m;
} O;
extern int gti2ConnectionCommunicationError();
extern void gti2GetResponse();
extern void gti2GetChallenge(B *);
extern int gti2SendServerChallenge(O *, B *, B *);
int gti2HandleClientChallenge(O *o, int a, int b) {
    B y, x;
    int s = o->state;
    if (s != 2) {
        return gti2ConnectionCommunicationError(o, a, b, s) != 0;
    }
    if (b < 32) {
        return gti2ConnectionCommunicationError(o, a, b, s) != 0;
    }
    gti2GetResponse(&x);
    gti2GetChallenge(&y);
    gti2GetResponse(&o->m, &y);
    if (gti2SendServerChallenge(o, &x, &y) == 0) {
        return 0;
    }
    o->state = 3;
    return 1;
}
