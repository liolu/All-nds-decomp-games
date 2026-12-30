/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_InitException from blue-dragon-awakened-shadow/src/donor/OS_InitException.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern void func_020c2a2c(void);
extern char data_021fa2e4[];
void func_020c29bc(void) {
    unsigned int v = *(volatile unsigned int *) 0x027FFD9Cu;
    if (v >= 0x02600000u && v < 0x02800000u) {
        *(unsigned int *) data_021fa2e4 = v;
    } else {
        *(unsigned int *) data_021fa2e4 = 0;
    }
    if (*(unsigned int *) data_021fa2e4 == 0) {
        *(volatile void **) 0x027FFD9Cu = (void *) func_020c2a2c;
        {
            volatile char *base                = (volatile char *) 0x027E3000u;
            *(volatile void **) (base + 0xFDC) = (void *) func_020c2a2c;
        }
    }
    *(unsigned int *) (data_021fa2e4 + 8) = 0;
}
