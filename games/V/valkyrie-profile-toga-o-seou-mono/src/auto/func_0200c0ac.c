/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PM_Init from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/spi/calls/PM_Init.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern void func_020085e0(void);
extern int func_02008738(int fifoNo, int kind);
extern void func_020086ec(int fifoNo, void (*cb)(int, unsigned int));
extern void func_020057f4(void *mutex);
extern void func_0200c150(int fifoNo, unsigned int data);
extern struct {
    unsigned short initialized;
    char _2[0xe];
    int field_10;
    char _14[0x8];
    int field_1c;
    int field_20;
} data_020abdcc;
extern unsigned short data_020abe10[5][4];
extern int data_020abdf8;
void func_0200c0ac(void) {
    int i;

    if (data_020abdcc.initialized != 0) {
        return;
    }

    data_020abdcc.initialized = 1;
    data_020abdcc.field_1c    = 0;
    data_020abdcc.field_20    = 0;
    func_020085e0();
    while (!func_02008738(8, 1)) {
    }
    func_020086ec(8, func_0200c150);
    for (i = 0; i < 5; i++) {
        data_020abe10[i][0] = 0;
    }
    func_020057f4(&data_020abdf8);
    data_020abdcc.field_10 = *(int *) 0x027ffc3c;
}
