/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7770();   /* extern */
s32 func_ov093_02222554();               /* extern */
M2C_UNK func_ov093_0222259c();                /* extern */
M2C_UNK func_ov093_02222794();                      /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_0222a660;
extern M2C_UNK data_ov093_0222a668;
extern M2C_UNK data_ov093_0222a670;
extern M2C_UNK data_ov093_0222a678;
extern M2C_UNK data_ov093_0222a680;
extern M2C_UNK data_ov093_0222a688;

void func_ov093_02222418(void *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    u32 temp_r0;

    func_ov093_02222794();
    func_ov093_0222259c(arg0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x6C);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov093_0222a688));
            func_020a7770(&data_021ec67c, func_ov093_02222554(arg0 + 0x54, 0), sp28);
            func_02002a58(sp28);
            return;
        case 1:
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov093_0222a680));
            func_020a7770(&data_021ec67c, func_ov093_02222554(arg0 + 0x54, 1), sp20);
            func_02002a58(sp20);
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov093_0222a678));
            func_020a7770(&data_021ec67c, func_ov093_02222554(arg0 + 0x3C, 0), sp18);
            func_02002a58(sp18);
            return;
        case 2:
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov093_0222a670));
            func_020a7770(&data_021ec67c, func_ov093_02222554(arg0 + 0x54, 2), sp10);
            func_02002a58(sp10);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov093_0222a668));
            func_020a7770(&data_021ec67c, func_ov093_02222554(arg0 + 0x3C, 1), sp8);
            func_02002a58(sp8);
            return;
        case 3:
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a660));
            func_020a7770(&data_021ec67c, func_ov093_02222554(arg0 + 0x3C, 2), sp0);
            func_02002a58(sp0);
            return;
    }
}
