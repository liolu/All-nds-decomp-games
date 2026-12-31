/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_InitException from blue-dragon-awakened-shadow/src/donor/OS_InitException.c (same code in another game of this workspace), reused by tools/donor_match.py */
extern void func_0200e658(void);
extern char data_020a6178[];
void func_0200e5e8(void) {
    unsigned int v = *(volatile unsigned int *) 0x027FFD9Cu;
    if (v >= 0x02600000u && v < 0x02800000u) {
        *(unsigned int *) data_020a6178 = v;
    } else {
        *(unsigned int *) data_020a6178 = 0;
    }
    if (*(unsigned int *) data_020a6178 == 0) {
        *(volatile void **) 0x027FFD9Cu = (void *) func_0200e658;
        {
            volatile char *base                = (volatile char *) 0x027E3000u;
            *(volatile void **) (base + 0xFDC) = (void *) func_0200e658;
        }
    }
    *(unsigned int *) (data_020a6178 + 8) = 0;
}
