#include "m2c.h"

void *func_01ffa3dc();            /* extern */
extern M2C_UNK data_02102698;

void func_02089784(s32 arg0) {
    M2C_FIELD(func_01ffa3dc(&data_02102698, 6), s32 *, 0x34) = arg0;
}
