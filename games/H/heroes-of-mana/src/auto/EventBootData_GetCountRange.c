#include "m2c.h"

typedef struct {
    s32 a, b;
} P;
void EventBootData_GetCountRange(P *a, P *b) {
    *a = *(P *) ((u8 *) b + 0x14);
}
