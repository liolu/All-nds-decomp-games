/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
void func_0203a678();
void func_0206ce88();
void func_0203ab9c();
void func_0203aa48();
M2C_UNK func_0202b1a0();                   /* extern */
extern void *data_0210ceb0;
extern M2C_UNK data_0210cf34;
extern M2C_UNK data_0210cfb8;
extern M2C_UNK func_0203aba0;

s32 func_0203a518(void) {
    s32 temp_r1;
    s32 var_r6_2;
    s32 var_r7;
    M2C_UNK *var_r6;
    s32 temp_r4;

    temp_r4 = func_0202f368();
    func_0203a678();
    M2C_FIELD(M2C_FIELD(&data_0210cf34, void **, 0x84), s16 *, 8) =
        (s16) (M2C_FIELD(M2C_FIELD(&data_0210cf34, void **, 0x84), s16 *, 8) - 4);
    if ((s32) M2C_FIELD(M2C_FIELD(&data_0210cf34, void **, 0x84), s16 *, 8) >= -0x3C) {
        return -0x3C;
    }
    if (M2C_FIELD(&data_0210cf34, void **, 0x84) != 0) {
        func_0202b1a0(&data_0210cfb8);
    }
    var_r6 = &data_0210cf34;
    var_r7 = 0;
    do {
        if (((s32 *) &data_0210cf34)[var_r7] != 0) {
            func_0202b1a0(var_r6);
        }
        var_r7 += 1;
        var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 4);
    } while (var_r7 < 8);
    var_r6_2 = 0;
    do {
        temp_r1 = var_r6_2 + 8;
        if (((s32 *) &data_0210cf34)[temp_r1] != 0) {
            func_0202b1a0((M2C_UNK *) ((s8 *) &data_0210cf34 + (temp_r1 * 4)));
        }
        var_r6_2 += 1;
    } while (var_r6_2 < 9);
    M2C_FIELD(temp_r4, s16 *, 0x30) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x30) + 1);
    func_0206ce88();
    func_0203ab9c();
    if ((M2C_FIELD(data_0210ceb0, s16 *, 0x16) == 4) ||
        ((s32) M2C_FIELD(temp_r4, s16 *, 0x30) < (s32) M2C_FIELD(temp_r4, s16 *, 0x2E))) {
        func_0203aa48();
    }
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &func_0203aba0;
    return (s32) &func_0203aba0;
}
