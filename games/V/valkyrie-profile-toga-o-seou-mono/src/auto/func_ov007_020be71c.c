/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0204e330();
void func_ov007_020bf568();
s32 func_ov007_020bf618();
void func_02066b68();
void func_ov007_020becbc();
void func_ov007_020bf914();
extern M2C_UNK data_020bcc00;

void func_ov007_020be71c(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r5;
    void *temp_r0_2;
    void *temp_r0_3;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_r5 = M2C_FIELD(&data_020bcc00, s32 *, 0xA54);
    switch (temp_r1) {                              /* irregular */
        case 0:
            temp_r0 = func_0204e330(0x250);
            if (temp_r0 != 0) {
                func_ov007_020bf568(temp_r0);
            }
            M2C_FIELD(arg0, void **, 0x20) = (void *) temp_r0;
            M2C_FIELD(arg0, s32 *, 0x14)   = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 1);
            return;
        case 1:
            temp_r0_2 = M2C_FIELD(arg0, void **, 0x20);
            if ((temp_r0_2 != 0) && (func_ov007_020bf618(temp_r0_2) == 0)) {
                return;
            }
            func_02066b68(temp_r5, 0, 0x20);
            func_02066b68(temp_r5, 1, 0x20);
            func_ov007_020becbc((s32) M2C_FIELD(arg0, void **, 0x1C), 2);
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 1);
            return;
        case 2:
            temp_r0_3 = M2C_FIELD(arg0, void **, 0x20);
            if ((temp_r0_3 != 0) && (M2C_FIELD(temp_r0_3, u8 *, 0x24C) == 0)) {
                func_ov007_020bf914(temp_r0_3);
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u8 *, 0x2D) != 0) {
                M2C_FIELD(arg0, s8 *, 0x28) = 1;
            }
            return;
    }
}
