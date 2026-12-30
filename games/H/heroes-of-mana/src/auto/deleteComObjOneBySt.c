/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

void DeleteOneObj(void *);

s32 deleteComObjOneBySt(void **list, void *target) {
    u8 *p = *list;
    s32 r;
    if (p == NULL) {
        r = 0;
    } else if ((*(s32 *) (p + 0x7C) != 0) && (deleteComObjOneBySt((void **) (p + 0x7C), target) != 0)) {
        r = 1;
    } else if (*list != target) {
        r = 0;
    } else {
        DeleteOneObj(list);
        r = 1;
    }
    return r;
}
