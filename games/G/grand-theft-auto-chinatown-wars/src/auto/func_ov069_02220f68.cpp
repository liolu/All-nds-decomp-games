/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020b40d4(...);
void func_020a6b2c(...);
void func_0209a8ec(...);
s32 func_020a74d8(...);
void func_02016c68(...);
void func_020a6bcc(...);
void func_020abe24(...);
void func_020abdb8(...);
void func_02001ff8(...);
void func_020b4054(...);
void func_ov069_02221084(...);
void func_020a29c4(...);
void func_020ac720(...);
void func_020abf90(...);
void func_020a6d30(...);
void func_ov069_02220f68(s8 *arg0) {
    M2C_UNK sp0;
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8;
    s32 sp4;
    s32 temp_r0;
    s8 *var_r4;
    s8 *var_r5;
    s8 *var_r6;
    s8 *var_r7;

    sp0 = (M2C_UNK) (arg0);
    sp4 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x15C) > 0) {
        var_r4 = (s8 *) (sp0);
        var_r6 = (s8 *) (var_r4 + 0x20);
        var_r7 = (s8 *) (var_r6);
        var_r5 = (s8 *) (var_r4 + 0x34);
        do {
            func_020b40d4((s32) var_r6, M2C_FIELD(var_r4, s32 *, 0x4C));
            if (M2C_FIELD(var_r4, s32 *, 0x1C) != 3) {
                func_020a6b2c((s32) sp1C, (s32) var_r7);
                func_0209a8ec((s32) sp14, (s32) sp1C);
                sp8 = (s32) (func_020a74d8((s32) sp14));
                func_02016c68((s32) sp14);
                func_020a6bcc((s32) sp1C);
                if (sp8 != 0) {
                    func_020a6b2c((s32) spC, (s32) var_r7);
                    func_0209a8ec((s32) sp24, (s32) spC);
                    func_020a6bcc((s32) spC);
                    func_020abe24((s32) sp24, (s32) var_r5, 1, 0);
                    func_020abdb8((s32) sp24, M2C_FIELD(var_r4, s32 *, 0x4C));
                    if (M2C_FIELD(var_r4, u8 *, 0x50) == 0) {
                        func_02001ff8((s32) sp44, (s32) var_r5);
                        func_020b4054((s32) sp2C, (s32) var_r6);
                        func_ov069_02221084((s32) sp38, (s32) sp2C, 6);
                        func_020a29c4((s32) sp44, (s32) sp38);
                        func_020abe24((s32) sp24, (s32) sp44, 1, 1);
                        func_020ac720((s32) sp24, (s32) var_r5, 0x100000);
                        func_020abf90((s32) sp24, 1);
                    }
                    func_02016c68((s32) sp24);
                } else {
                    func_020a6d30((s32) var_r6, (s32) var_r5, 0, 0);
                    func_020b40d4((s32) var_r6, M2C_FIELD(var_r4, s32 *, 0x4C));
                }
            } else {
                func_020a6d30((s32) var_r6, (s32) var_r5, 0, 0);
            }
            temp_r0 = (s32) (sp4 + 1);
            sp4     = (s32) (temp_r0);
            var_r4 += 0x50;
            var_r6 += 0x50;
            var_r7 += 0x50;
            var_r5 += 0x50;
        } while (temp_r0 < (s32) M2C_FIELD(sp0, s32 *, 0x15C));
    }
}
}
