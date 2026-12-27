#include "m2c.h"

M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b7f0();            /* extern */
s32 func_0200b9d0();                                /* extern */
void *func_0201e334();                            /* extern */
s32 func_02029d40();                                /* extern */
M2C_UNK func_0202bf54();                            /* extern */
void *func_0202c06c();                              /* extern */
void *func_0203172c();                              /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_02060ef0();                         /* extern */
s32 func_02083cf4();                                /* extern */
s32 func_0208bbcc();                                /* extern */
s32 func_0208c6cc();                                /* extern */
extern M2C_UNK data_0213a3c8;
extern u8 data_02165068;
extern u16 data_02165086;
extern void *data_0227262c;

void func_020ab528(void) {
    if (func_0208c6cc() != 0) {
        M2C_FIELD(&data_0213a3c8, M2C_UNK(**)(), 0x18)();
        return;
    }
    if (func_0208bbcc() == 0) {
        func_0202bf54();
    }
    if (M2C_FIELD(func_0202c06c(), s8 *, 7) == 5) {
        return;
    }
    if (func_02029d40() == 0) {
        return;
    }
    if (func_0200b9d0() == 0) {
        return;
    }
    if (!(data_02165086 & 4) && (M2C_FIELD(func_0203172c(), u16 *, 4) != 2)) {
        return;
    }
    M2C_FIELD(data_0227262c, s32 *, 4) = 1;
    func_02060ef0(func_02083cf4() + 8);
    func_0205a06c(3);
    func_0200b150(1);
    func_0200b7f0(5, 2);
    M2C_FIELD(func_0201e334(data_02165068), s16 *, 0x58) = 0x71;
}
