/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054648();
void func_ov157_022378cc();
void func_020376c8();
void func_020b4a64();
void func_ov157_022377a0();
void func_ov157_0223712c();
void func_02011128();
void func_02008370();
void func_ov157_0223743c();
void func_ov157_022372a4();
void func_ov157_02237504();
void func_ov157_02237e08();
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021ec68c;
extern s32 data_027e06f4;
extern void *data_027e06f8;
extern M2C_UNK data_ov157_022384e4;

void func_ov157_02235164(void *arg0) {
    u32 temp_r0;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r2;

    func_02054648();
    temp_r0 = M2C_FIELD(arg0, u32 *, 0xA0);
    switch (temp_r0) {                              /* irregular */
        case 0:
            temp_r1 = data_027e06f8 + 0xEAC;
            if (((s32) M2C_FIELD(temp_r1, s32 *, 8) >= 0) || (M2C_FIELD(temp_r1, u8 *, 0x12) != 0)) {
                M2C_FIELD(arg0, u32 *, 0xA0) = 1U;
            }
            break;
        case 1:
            func_ov157_022378cc((s32) arg0);
            break;
        case 2:
            if (((s32) M2C_FIELD(data_027e06f8, s32 *, 0xEB0) >> 0xC) == 0x10) {
                func_020376c8((s32) data_027e06f8,
                              *(s32 *) ((s8 *) &data_ov157_022384e4 +
                                        (M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x100) * 4)), s32 *, 0xD8) * 4)));
                func_020b4a64((s32) &data_021ec68c,
                              *(s32 *) ((s8 *) &data_ov157_022384e4 +
                                        (M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x100) * 4)), s32 *, 0xD8) * 4)));
                M2C_FIELD(arg0, s32 *, 0x104) = (s32) M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x100) * 4)), s32 *, 0xD8);
                func_ov157_022377a0((s32) arg0);
                func_ov157_0223712c((s32) arg0);
                func_02011128((s32) &data_021818e4, 0x344, 0x7F);
                func_02008370((s32) (data_027e06f8 + 0xEAC), 4);
                M2C_FIELD(arg0, u32 *, 0xA0) = 3U;
            }
            break;
        case 3:
            temp_r1_2 = data_027e06f8 + 0xEAC;
            if (((s32) M2C_FIELD(temp_r1_2, s32 *, 8) >= 0) || (M2C_FIELD(temp_r1_2, u8 *, 0x12) != 0)) {
                M2C_FIELD(arg0, u32 *, 0xA0) = 4U;
            }
            break;
        case 4:
            func_ov157_0223743c((s32) arg0);
            break;
        case 6:
            if (((s32) M2C_FIELD(data_027e06f8, s32 *, 0xEB0) >> 0xC) == 0x10) {
                func_ov157_022372a4((s32) arg0);
                func_ov157_02237504((s32) arg0);
                func_02008370((s32) (data_027e06f8 + 0xEAC), 4);
                M2C_FIELD(arg0, u32 *, 0xA0) = 0U;
            }
            break;
    }
    temp_r2 = (&data_027e06f8)[data_027e06f4];
    if ((M2C_FIELD(temp_r2, s32 *, 0xE78) != M2C_FIELD(temp_r2, s32 *, 0xE74)) || (M2C_FIELD(arg0, s32 *, 0x300) != 0)) {
        func_ov157_02237e08((s32) arg0);
    }
}
