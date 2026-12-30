/* compiler: 1.2/sp2p3 */
typedef struct P2 {
    unsigned char pad[0x48];
    int w48;
} P2;
typedef struct P1 {
    unsigned char pad[0x10C];
    P2 *p10c;
} P1;
typedef struct O {
    unsigned char pad[0x68];
    P1 *p68;
    unsigned char pad2[0x73 - 0x6C];
    signed char c73;
} O;
extern int SOCLi_ExecWriteCommand(void *, int, int, int, int, int, int);
extern int SOCLi_AllocWriteBuffer(void *, int, int, int *, int);

int SOCLi_WriteBuffer(O *o, int a1, int a2, int a3, int a4, int a5) {
    int n;
    int lim;
    int sp10;
    int sp14;
    int total;
    total = 0;
    lim   = o->p68->p10c->w48;
    if (o->c73 == 1) {
        if (a2 > lim - 0x2A) {
            return -0x23;
        }
        sp10 = a2;
    } else {
        sp10 = lim - 0x36;
        if (a2 <= sp10) {
            sp10 = a2;
        }
    }
    if (a2 > 0) {
        do {
            n = SOCLi_AllocWriteBuffer(o, a2, sp10, &sp14, a5);
            if (n > 0) {
                if (SOCLi_ExecWriteCommand(o, a1, n, sp14, a3, a4, a5) <= 0) {
                    return -6;
                }
                a1 += n;
                a2 -= n;
                total += n;
            }
            if ((a5 & 1) == 0) {
                if (n <= 0) {
                    return -6;
                }
                break;
            }
        } while (a2 > 0);
    }
    return total;
}
