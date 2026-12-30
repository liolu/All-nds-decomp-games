#include "m2c.h"

s32 **MSL_OperatorNew(s32);
extern M2C_UNK gEventBootEventVtable;

void EventBootEventClass_CreateInstance(void) {
    s32 **obj;

    obj = MSL_OperatorNew(0x28);
    if (obj != NULL) {
        *obj = &gEventBootEventVtable;
    }
}
