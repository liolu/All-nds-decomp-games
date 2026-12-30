/* compiler: 2.0/sp1p5 -profile */
typedef int s32;
extern void Kuni_InitAllNations(void);
extern s32 *data_ov000_0204d468;
void InitializeKuniAndUnit(void) {
    s32 i;
    Kuni_InitAllNations();
    for (i = 0; i < 0x20; i++) {
        data_ov000_0204d468[i + 0x10] = 0;
    }
}
