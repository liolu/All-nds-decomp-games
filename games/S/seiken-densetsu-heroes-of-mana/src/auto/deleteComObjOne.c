/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Icon {
    u8 pad[0x7c];
    struct Icon *next;
} Icon;

void DeleteOneObj(void *);
void deleteComObjOne(Icon **list) {
    Icon *icon = *list;

    if (icon != 0) {
        if (icon->next != 0) {
            deleteComObjOne(&icon->next);
        }
        DeleteOneObj(list);
    }
}
