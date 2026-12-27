/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d2cc();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
s32 func_ov000_0207f828();                     /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */
M2C_UNK func_ov000_02080728();                      /* extern */
M2C_UNK func_ov000_0208191c(); /* extern */
extern M2C_UNK data_ov000_0208ece8;
extern M2C_UNK func_ov000_0207c208;
extern M2C_UNK func_ov000_0207c358;

void func_ov000_0207c08c(void) {
    s32 sp4;
    s32 temp_r0;
    s32 var_r3;

    M2C_FIELD(&data_ov000_0208ece8, u16 *, 2) = (u16) (M2C_FIELD(&data_ov000_0208ece8, u16 *, 2) + 1);
    if ((u32) M2C_FIELD(&data_ov000_0208ece8, u16 *, 2) < 0x12CU) {
        return;
    }
    func_ov000_02080728();
    temp_r0 = func_ov000_0207f828(&sp4);
    if (temp_r0 == 0) {
        M2C_FIELD(&data_ov000_0208ece8, s8 *, 0) = 2;
        func_ov000_0208191c(0xF, 1, 1, -1, 0);
        func_ov000_020806c0(0x12);
        func_ov000_0206d2cc();
        func_ov000_02071554(&func_ov000_0207c358);
        return;
    }
    var_r3 = 0;
    if (temp_r0 > 0) {
    loop_6:
        if (M2C_FIELD(((var_r3 * 0x2A) + sp4), u8 *, 0x28) == 2) {
            var_r3 += 1;
            if (var_r3 < temp_r0) {
                goto loop_6;
            }
        }
    }
    if (var_r3 == temp_r0) {
        M2C_FIELD(&data_ov000_0208ece8, s8 *, 0) = 3;
        func_ov000_0208191c(0xE, 1, 1, -1, 0);
        func_ov000_020806c0(0x12);
        func_ov000_0206d2cc();
        func_ov000_02071554(&func_ov000_0207c358);
        return;
    }
    M2C_FIELD(&data_ov000_0208ece8, s8 *, 0) = 1;
    func_ov000_020806c0(0xF);
    func_ov000_02071554(&func_ov000_0207c208);
}
