/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

M2C_UNK func_0202b1a0();                   /* extern */
M2C_UNK func_0202bfe4();                    /* extern */
M2C_UNK func_0202c03c();                /* extern */
void *func_0202f368();                              /* extern */
void *func_0206eab8();                              /* extern */
extern s16 data_0210b874;
extern M2C_UNK data_0210b8ac;
extern M2C_UNK data_0210b9f0;

void func_0203270c(void) {
    void *temp_r6;
    s32 var_r5;
    void *temp_r0;
    s32 *temp_r2;

    temp_r6 = func_0202f368();
    M2C_FIELD(M2C_FIELD(&data_0210b8ac, void **, 0x144), s16 *, 8) += 4;
    if ((s32) M2C_FIELD(M2C_FIELD(&data_0210b8ac, void **, 0x144), s16 *, 8) < 0x3F) {
        return;
    }
    func_0202b1a0(&data_0210b9f0);
    if ((data_0210b874 != 1) && (data_0210b874 != 0x16)) {
        var_r5 = 0;
        do {
            temp_r0 = func_0206eab8();
            M2C_FIELD(temp_r0, u32 *, 0) =
                (u32) ((M2C_FIELD(temp_r0, s32 *, 4) * M2C_FIELD(temp_r0, u32 *, 0)) + M2C_FIELD(temp_r0, s32 *, 8));
            func_0202bfe4(*((M2C_UNK *) ((s8 *) &data_0210b8ac + ((var_r5 + 0x39) * 4))),
                          (u16) ((u32) (((u32) M2C_FIELD(temp_r0, u32 *, 0) >> 0x10) * 3) >> 0x10) + 1);
            var_r5 += 1;
        } while (var_r5 < 6);
    }
    func_0202c03c(M2C_FIELD(&data_0210b8ac, s32 *, 0x138), 0);
    temp_r2 = M2C_FIELD(temp_r6, s32 **, 0x24);
    *temp_r2 |= 0x800;
    M2C_FIELD(temp_r6, s32 *, 0x10) = 1;
}
