/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202bdf4();
void func_0206ce88();
M2C_UNK func_0202b1a0();                   /* extern */
M2C_UNK func_0202bfe4();             /* extern */
M2C_UNK func_0202c03c();                      /* extern */
M2C_UNK func_0202ec14();                     /* extern */
extern void *data_0210f354;
extern M2C_UNK data_0210f358;
extern M2C_UNK data_0210f384;
extern M2C_UNK func_020470e0;
extern M2C_UNK func_02047904;

void func_02047148(void) {
    s32 temp_r0_2;
    s32 temp_r2;
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_0202f368();
    temp_r2 = M2C_FIELD(M2C_FIELD(&data_0210f358, void **, 0x2C), s16 *, 8);
    if ((s32) temp_r2 < 0x78) {
        M2C_FIELD(M2C_FIELD(&data_0210f358, void **, 0x2C), s16 *, 8) += 5;
        if ((s32) M2C_FIELD(M2C_FIELD(&data_0210f358, void **, 0x2C), s16 *, 8) < 0x78) {
            return;
        }
        M2C_FIELD(M2C_FIELD(&data_0210f358, void **, 0x2C), s16 *, 8) = 0x78;
        func_0202bfe4(M2C_FIELD(&data_0210f358, void **, 0x2C), 5);
        func_0202ec14(0x21);
        return;
    }
    if (func_0202bdf4((s32) M2C_FIELD(&data_0210f358, void **, 0x2C), &data_0210f358) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x28);
    if (temp_r0 < 0x19) {
        M2C_FIELD(temp_r4, s32 *, 0x28) += 1;
        return;
    }
    if ((s32) M2C_FIELD(M2C_FIELD(&data_0210f358, void **, 8), s16 *, 6) > -0x32) {
        M2C_FIELD(M2C_FIELD(&data_0210f358, void **, 0), s16 *, 6) =
            (s16) (M2C_FIELD(M2C_FIELD(&data_0210f358, void **, 0), s16 *, 6) - 5);
        M2C_FIELD(M2C_FIELD(&data_0210f358, void **, 8), s16 *, 6) =
            (s16) (M2C_FIELD(M2C_FIELD(&data_0210f358, void **, 8), s16 *, 6) - 5);
        M2C_FIELD(M2C_FIELD(&data_0210f358, void **, 0x2C), s16 *, 6) =
            (s16) (M2C_FIELD(M2C_FIELD(&data_0210f358, void **, 0x2C), s16 *, 6) - 5);
        return;
    }
    temp_r0_2 = M2C_FIELD(M2C_FIELD(&data_0210f358, void **, 0), s16 *, 6);
    if ((s32) temp_r0_2 < 0x78) {
        M2C_FIELD(M2C_FIELD(&data_0210f358, void **, 0), s16 *, 6) += 5;
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_0210f358, void **, 0), s16 *, 6) = 0x78;
    M2C_FIELD(temp_r4, s32 *, 0x28)                            = 0;
    func_0202c03c(M2C_FIELD(&data_0210f358, void **, 8), 0);
    func_0202b1a0(&data_0210f384);
    func_0206ce88();
    M2C_FIELD(temp_r4, s16 *, 0x34) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x34) + 1);
    if (((s32) M2C_FIELD(temp_r4, s16 *, 0x34) >= 3) && (M2C_FIELD(data_0210f354, s16 *, 0x16) != 4)) {
        M2C_FIELD(temp_r4, M2C_UNK **, 0) = &func_020470e0;
        return;
    }
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &func_02047904;
}
