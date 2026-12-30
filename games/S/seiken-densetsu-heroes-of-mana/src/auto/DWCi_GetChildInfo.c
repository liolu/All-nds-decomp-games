#include "m2c.h"

s32 MB_CommGetChildUser(s32);

void DWCi_GetChildInfo(void) {
    MB_CommGetChildUser(1);
}
