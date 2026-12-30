#include "m2c.h"
#include "ov112_state.h"
extern unsigned char sSallySkillNewMarks[];
extern SallyUnitSlot sSallyUnitSlots[];
int Sally_HasSelectedUnit(void) {
    int i;
    if (sSallySkillNewMarks[6] != 0) {
        return 1;
    }
    for (i = 0; i < 11; i++) {
        SallyUnitSlot *e = &sSallyUnitSlots[i];
        if (e->unitIndex != 0xFFFF) {
            switch (e->deployState) {
                case 1:
                case 2:
                    return 1;
            }
        }
    }
    return 0;
}
