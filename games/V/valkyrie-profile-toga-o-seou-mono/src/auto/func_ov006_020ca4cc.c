#include "m2c.h"

void *func_0204e330();                       /* extern */
M2C_UNK func_0204ffe4();                 /* extern */
M2C_UNK func_ov006_020caa28();                      /* extern */
M2C_UNK func_ov006_020cab18();  /* extern */
extern s32 data_020b8260;

void func_ov006_020ca4cc(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    void **temp_r0_2;
    void **temp_r0_4;
    void *temp_r0;
    void *temp_r0_3;
    void *temp_r1_3;
    void *temp_r2;
    void *temp_r3;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xD8);
    switch (temp_r1) {                              /* irregular */
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0xE7) != 0) {
                M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (temp_r1 + 1);
                case 1:
                    temp_r0 = func_0204e330(0x7C);
                    if (temp_r0 != NULL) {
                        func_ov006_020caa28();
                    }
                    M2C_FIELD(arg0, void **, 0x50) = temp_r0;
                    func_ov006_020cab18(temp_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x118), 1);
                    temp_r1_2 = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), u8 *, 0x10A) * 0x900) >> 4;
                    M2C_FIELD(temp_r0, s32 *, 0x68) = temp_r1_2;
                    M2C_FIELD(temp_r0, s32 *, 0x6C) = 0x1000;
                    M2C_FIELD(temp_r0, s32 *, 0x70) = temp_r1_2;
                    temp_r0_2                       = M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x64), void ***, 0xC);
                    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32, M2C_UNK, s32), 0x54)(temp_r0_2, temp_r1_2, 0x1000,
                                                                                         temp_r1_2);
                    func_0204ffe4(data_020b8260, temp_r0);
                    M2C_FIELD(arg0, s8 *, 0x40)  = 0;
                    M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (M2C_FIELD(arg0, s32 *, 0xD8) + 1);
            }
            break;
        case 2:
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0x43C) != 0) {
                temp_r1_3                         = M2C_FIELD(arg0, void **, 0x50);
                M2C_FIELD(temp_r1_3, s32 *, 0x58) = 0;
                M2C_FIELD(temp_r1_3, s16 *, 0x60) = 8;
                M2C_FIELD(temp_r1_3, s8 *, 0x63)  = 1;
                M2C_FIELD(arg0, s32 *, 0xD8)      = (s32) (M2C_FIELD(arg0, s32 *, 0xD8) + 1);
            } else if (M2C_FIELD(arg0, u8 *, 0xE7) == 0) {
                temp_r0_3 = M2C_FIELD(arg0, void **, 0x50);
                if (temp_r0_3 != NULL) {
                    M2C_FIELD(M2C_FIELD(temp_r0_3, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 0x1C)(temp_r0_3, 0);
                    M2C_FIELD(arg0, void **, 0x50) = NULL;
                }
                M2C_FIELD(arg0, s8 *, 0x40)  = 1;
                M2C_FIELD(arg0, s32 *, 0xD8) = 0;
            }
            break;
    }
    temp_r3 = M2C_FIELD(arg0, void **, 0x50);
    if (temp_r3 == NULL) {
        return;
    }
    temp_r2                         = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(temp_r3, s32 *, 0x20) = (s32) M2C_FIELD(temp_r2, s32 *, 0x7C);
    M2C_FIELD(temp_r3, s32 *, 0x24) = (s32) M2C_FIELD(temp_r2, s32 *, 0x80);
    M2C_FIELD(temp_r3, s32 *, 0x28) = (s32) M2C_FIELD(temp_r2, s32 *, 0x84);
    temp_r0_4                       = M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x64), void ***, 0xC);
    M2C_FIELD(*temp_r0_4, M2C_UNK(**)(void **, void *), 0x40)(temp_r0_4, temp_r2 + 0x7C);
}
