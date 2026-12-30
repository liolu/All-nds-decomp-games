typedef struct G {
    char p[0x488];
    unsigned int lo : 3;
    unsigned int mode : 8;
    unsigned int hi : 21;
} G;
extern G data_ov112_020ec568;
extern void Sally_DrawUnitSelectScreen(void);
extern void Sally_DrawItemTabScreen(void);
extern void Sally_DrawSkillTabScreen(void);
void Sally_RedrawMainScreen(void) {
    switch (data_ov112_020ec568.mode) {
        case 1:
            *(volatile unsigned int *) 0x4000000 &= ~0xe000;
            Sally_DrawUnitSelectScreen();
            break;
        case 2:
        case 4:
        case 8:
            *(volatile unsigned int *) 0x4000000 &= ~0xe000;
            Sally_DrawItemTabScreen();
            break;
        case 16:
        case 32:
            Sally_DrawSkillTabScreen();
            break;
    }
}
