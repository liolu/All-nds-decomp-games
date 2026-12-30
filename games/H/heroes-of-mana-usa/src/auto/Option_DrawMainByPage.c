#include "m2c.h"
#include "ov115_state.h"

s32 Option_DrawObjectivePage();
s32 Option_DrawEventPage();
s32 Option_DrawConfigPage();
s32 Option_DrawSaveSlotPage();
extern OptionWork sOptionWork;

void Option_DrawMainByPage(void) {
    u32 page;

    page = sOptionWork.mode;
    switch (page) {                              /* irregular */
        case 0x1:
        case 0x2:
        /* fallthrough */
        case 0x80:
        case 0x20:
            Option_DrawSaveSlotPage();
            return;
        case 0x4:
            Option_DrawConfigPage();
            return;
        case 0x18:
            Option_DrawObjectivePage();
            return;
        case 0x40:
            Option_DrawEventPage();
            return;
    }
}
