#include "m2c.h"

void *func_02031b48();                      /* extern */
M2C_UNK func_0206bd0c();                    /* extern */
extern s32 data_0209b12c;
extern s32 data_0209b140;

void func_020520ac(u16 *arg0) {
    func_0206bd0c(data_0209b140, M2C_FIELD(func_02031b48(data_0209b12c, *arg0), u16 *, 0x12));
}
