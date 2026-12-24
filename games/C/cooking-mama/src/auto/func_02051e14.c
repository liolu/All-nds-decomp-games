/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
s32 func_0206e764();
s32 func_02038374();
void func_02051618();
void func_0206dc78();
void func_02051cb8();
void func_02051b04();
s32 func_0202bdf4();
s32 func_0202bfe4();
s32 func_0202b014();
extern M2C_UNK data_02110b7c;
extern M2C_UNK func_020517bc;

void func_02051e14(void) {
    s32 temp_r7;
    s32 temp_r6;
    s32 temp_r5;
    s32 var_r4;
    u16 temp_r3;
    s16 temp_r1;
    s16 temp_r1_2;
    u16 temp_r2;

    temp_r7 = func_0202f368();
    temp_r6 = func_0206e770();
    temp_r5 = func_0206e764();
    var_r4  = 0;
    if ((func_02038374() == 2) && !(M2C_FIELD(temp_r7, s32 *, 0x24) & 2)) {
        func_02051618();
        return;
    }
    temp_r3 = M2C_FIELD(temp_r6, u16 *, 0);
    if ((((s32) (temp_r3 - 0x10) > 0x6A) || ((u32) M2C_FIELD(temp_r6, u16 *, 2) < 0x6BU)) &&
        (M2C_FIELD(temp_r6, u16 *, 4) == 1)) {
        temp_r1 = M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 6);
        if (((s32) (temp_r1 - 0x20) <= (s32) temp_r3) && ((s32) temp_r3 <= (s32) (temp_r1 + 0x30))) {
            temp_r1_2 = M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 8);
            temp_r2   = M2C_FIELD(temp_r6, u16 *, 2);
            if (((s32) (temp_r1_2 - 0x20) <= (s32) temp_r2) && ((s32) temp_r2 <= (s32) (temp_r1_2 + 0x20))) {
                var_r4 = 1;
            }
        }
    }
    if (var_r4 == 1) {
        M2C_FIELD(temp_r7, s32 *, 0x24) |= 1;
        func_0206dc78(2);
        if (M2C_FIELD(temp_r5, u16 *, 4) == 1) {
            M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 6) = (s16) (M2C_FIELD(temp_r6, u16 *, 0) - 0x10);
            M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 8) = (s16) M2C_FIELD(temp_r6, u16 *, 2);
            M2C_FIELD(temp_r7, s16 *, 0x32) = (s16) M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 6);
            M2C_FIELD(temp_r7, s16 *, 0x34) = (s16) M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 8);
        }
    }
    func_02051cb8();
    if (M2C_FIELD(temp_r7, s32 *, 0x24) & 0x10) {
        func_02051b04();
    }
    if ((M2C_FIELD(temp_r7, s32 *, 0x24) & 2) && (func_0202bdf4((s32) M2C_FIELD(&data_02110b7c, void **, 0x10)) != 0)) {
        if (!(M2C_FIELD(temp_r7, s32 *, 0x24) & 4)) {
            func_0202bfe4(M2C_FIELD(&data_02110b7c, s32 *, 0x18), 0);
            func_0202bfe4((s32) M2C_FIELD(&data_02110b7c, void **, 0x10), 1);
            M2C_FIELD(temp_r7, s32 *, 0x24) |= 4;
        } else {
            M2C_FIELD(temp_r7, s32 *, 0x28) = 0;
            M2C_FIELD(temp_r7, s32 *, 0x24) &= 0xFFFD;
            M2C_FIELD(temp_r7, s32 *, 0x24) &= 0xFFFB;
            if (M2C_FIELD(temp_r7, s32 *, 0x24) & 1) {
                M2C_FIELD(temp_r7, s32 *, 0x24) &= 0xFFFE;
            }
            M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x14), s16 *, 6) =
                (s16) M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 6);
            M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x14), s16 *, 8) =
                (s16) M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 8);
            M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x14), s16 *, 0x1A) = 0x1F;
            M2C_FIELD(temp_r7, M2C_UNK **, 0)                                = &func_020517bc;
        }
    }
    func_0202b014(M2C_FIELD(&data_02110b7c, s32 *, 0x18), (s32) M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 6),
                  (s32) M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 8),
                  (s32) (s16) (M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 0xA) - 1));
    func_0202b014(M2C_FIELD(&data_02110b7c, s32 *, 0x1C),
                  (s32) (s16) (M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 6) + 0x58),
                  (s32) (s16) (M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 8) + 0x60),
                  (s32) (s16) (M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0), s16 *, 0xA) - 1));
}
