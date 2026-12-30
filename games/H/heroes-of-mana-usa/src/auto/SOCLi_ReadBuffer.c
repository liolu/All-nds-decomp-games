/* compiler: 1.2/sp2p3 */
typedef struct O {
    char p[0x73];
    signed char k;
} O;
extern int SOCLi_ExecReadCommand(O *, int, int, int, int);
extern int SOCLi_CopyCPSBuffer(O *, int, int, int, int);
int SOCLi_ReadBuffer(O *o, int a, int b, int c, int d, unsigned int flags) {
    if (o->k == 4) {
        return SOCLi_ExecReadCommand(o, a, b, c, d);
    }
    {
        int r = SOCLi_CopyCPSBuffer(o, a, b, c, d);
        if (r != -6) {
            return r;
        }
        if (flags & 1) {
            return SOCLi_ExecReadCommand(o, a, b, c, d);
        }
        return r;
    }
}
