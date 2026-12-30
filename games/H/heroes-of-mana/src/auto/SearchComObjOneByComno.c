/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
ComIcon *SearchComObjOneByComno(ComIcon **head, u32 comNo) {
    ComIcon *icon = *head;
    if (icon == NULL) {
        return NULL;
    }
    if (comNo == icon->comNo) {
        return icon;
    }
    if (icon->next == NULL) {
        return NULL;
    }
    return SearchComObjOneByComno(&icon->next, comNo);
}
