/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Icon {
    u8 pad[0x70];
    u16 comNo;
    u8 pad2[0xA];
    struct Icon *next;
} Icon;

void DeleteOneObj(Icon **);
void deleteComObjOneByComno(Icon **list, int comNo) {
    Icon *icon = *list;

    if (icon != 0) {
        if (icon->next != 0) {
            deleteComObjOneByComno(&icon->next, comNo);
        }
        if ((*list)->comNo == comNo) {
            DeleteOneObj(list);
        }
    }
}
