/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
ComIcon *IsThereIconByComno(ComIcon *icon, u16 comNo) {
    for (; icon != NULL; icon = icon->next) {
        if (icon->comNo == comNo) {
            return icon;
        }
    }
    return NULL;
}
