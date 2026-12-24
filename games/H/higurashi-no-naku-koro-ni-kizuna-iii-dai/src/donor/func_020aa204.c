/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Overlay5Display_BeginLoadBgExtPalette from https://github.com/aricloverEXTRA/PartnersInTimeDECOMP
 * src/scene_support_ov005/display_2d.c (license: none), reused by tools/donor_match.py */
typedef enum DisplayEngine {
    DISPLAY_ENGINE_MAIN = 0,
    DISPLAY_ENGINE_SUB  = 1,
} DisplayEngine;
extern void func_020aa204(DisplayEngine engine);
extern void func_020aa220(void);
extern void func_020aa264(void);
void func_020aa204(DisplayEngine engine) {
    if (engine == DISPLAY_ENGINE_MAIN) {
        func_020aa220();
    } else {
        func_020aa264();
    }
}
