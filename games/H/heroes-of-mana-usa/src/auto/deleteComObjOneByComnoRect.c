/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Icon {
    u8 pad[0x70];
    u16 comNo;
    u8 pad2[0xa];
    struct Icon *next;
} Icon;

extern void DeleteOneObj(Icon **);
void deleteComObjOneByComnoRect(Icon **list, s32 firstNo, s32 lastNo) {
    Icon *icon = *list;

    if (icon != 0) {
        if (icon->next != 0) {
            deleteComObjOneByComnoRect(&icon->next, firstNo, lastNo);
        }
        {
            s32 comNo = (*list)->comNo;
            if (firstNo <= comNo && comNo <= lastNo) {
                DeleteOneObj(list);
            }
        }
    }
}
