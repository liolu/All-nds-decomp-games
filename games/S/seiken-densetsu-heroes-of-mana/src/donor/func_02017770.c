/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205e190 from children-of-mana/src/auto/func_0205e190.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_02017a74(void);
extern void PMi_SendPxiData(int param);
extern void PMi_SetLCDPower(int a, int b, int c, int d);
extern volatile int data_0203c450;
extern int data_0203c454;
int func_02017770(unsigned int a, unsigned int b) {
    volatile int *p;

    if (!func_02017a74()) {
        return 1;
    }
    data_0203c450 = 0;
    PMi_SendPxiData(0x3006000);
    p = &data_0203c450;
    while (!*p) {
    }
    *p            = 0;
    data_0203c454 = 0;
    PMi_SetLCDPower(0, 2, 0, 0);
    PMi_SendPxiData((a & 0xff) | 0x2006100);
    PMi_SendPxiData((b & 0xffff) | 0x1010000);
    return 0;
}
