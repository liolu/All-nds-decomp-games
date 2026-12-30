/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PM_Init from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/spi/calls/PM_Init.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern void func_020c4fa8(void);
extern int func_020c5100(int fifoNo, int kind);
extern void func_020c50b4(int fifoNo, void (*cb)(int, unsigned int));
extern void func_020c2208(void *mutex);
extern void func_020c8c90(int fifoNo, unsigned int data);
extern struct {
    unsigned short initialized;
    char _2[0xe];
    int field_10;
    char _14[0x8];
    int field_1c;
    int field_20;
} data_021fc0ac;
extern unsigned short data_021fc0f0[5][4];
extern int data_021fc0d8;
void func_020c8bec(void) {
    int i;

    if (data_021fc0ac.initialized != 0) {
        return;
    }

    data_021fc0ac.initialized = 1;
    data_021fc0ac.field_1c    = 0;
    data_021fc0ac.field_20    = 0;
    func_020c4fa8();
    while (!func_020c5100(8, 1)) {
    }
    func_020c50b4(8, func_020c8c90);
    for (i = 0; i < 5; i++) {
        data_021fc0f0[i][0] = 0;
    }
    func_020c2208(&data_021fc0d8);
    data_021fc0ac.field_10 = *(int *) 0x027ffc3c;
}
