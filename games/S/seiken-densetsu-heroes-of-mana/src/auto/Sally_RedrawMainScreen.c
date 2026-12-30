#include "hwregs.h"
#include "m2c.h"
#include "ov112_state.h"
extern SallyWork sSallyWork;
extern void Sally_DrawUnitSelectScreen(void);
extern void Sally_DrawItemTabScreen(void);
extern void Sally_DrawSkillTabScreen(void);
void Sally_RedrawMainScreen(void) {
    switch (sSallyWork.mode) {
        case 1:
            *(volatile unsigned int *) REG_DISPCNT_ADDR &= ~0xe000;
            Sally_DrawUnitSelectScreen();
            break;
        case 2:
        case 4:
        case 8:
            *(volatile unsigned int *) REG_DISPCNT_ADDR &= ~0xe000;
            Sally_DrawItemTabScreen();
            break;
        case 16:
        case 32:
            Sally_DrawSkillTabScreen();
            break;
    }
}
