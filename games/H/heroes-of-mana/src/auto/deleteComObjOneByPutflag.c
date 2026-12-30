/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Icon {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 putFlag : 1;
    u8 pad[0x6c];
    struct Icon *next;
} Icon;

extern void DeleteOneObj(Icon **);
void deleteComObjOneByPutflag(Icon **list) {
    Icon *icon = *list;

    if (icon != 0) {
        if (icon->next != 0) {
            deleteComObjOneByPutflag(&icon->next);
        }
        if (!(*list)->putFlag) {
            DeleteOneObj(list);
        }
    }
}
