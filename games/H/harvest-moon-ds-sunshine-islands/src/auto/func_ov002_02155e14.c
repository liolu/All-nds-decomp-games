#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
s32 func_0204d60c();                /* extern */
M2C_UNK func_0204d790();                            /* extern */
M2C_UNK func_020502d8();                         /* extern */
M2C_UNK func_02050c58();                         /* extern */
s32 func_02050c9c();                             /* extern */
s32 func_02053ef4();                             /* extern */
s32 func_0205ff10();                                /* extern */
M2C_UNK func_02070ed4();                     /* extern */
M2C_UNK func_020756a4();                 /* extern */
s8 func_020900f4();                              /* extern */
s32 func_02090f08();                             /* extern */
M2C_UNK func_020925f0();        /* extern */
M2C_UNK func_02092c30();                      /* extern */
M2C_UNK func_02092e8c();                      /* extern */
M2C_UNK func_020a086c();                      /* extern */
s32 func_020a33e4();                          /* extern */
s32 func_020a6fd0();                          /* extern */
s32 func_ov002_0215622c();                    /* extern */
s32 func_ov002_0215631c();                    /* extern */
M2C_UNK func_ov002_021563c4();                /* extern */
M2C_UNK func_ov002_02158100();       /* extern */
M2C_UNK func_ov002_02159c28();                /* extern */
M2C_UNK func_ov002_02159f94();                /* extern */
M2C_UNK func_ov002_0215a078();                /* extern */
s32 func_ov002_0215b05c();                    /* extern */
s32 func_ov002_021d11f4();                    /* extern */
extern u16 data_020ec7fe;
extern s32 data_020f57c0;

s32 func_ov002_02155e14(void *arg0) {
    M2C_UNK var_r6;
    void *temp_r0;
    void *temp_r5;

    if (func_02053ef4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), s32 *, 0x5C0)) == 0) {
        if ((func_020a6fd0(arg0) == 0) && (func_020a33e4(arg0) == 0)) {
            if ((func_ov002_021d11f4(M2C_FIELD(arg0, void **, 0x23C) + 0x14) == 0) && (M2C_FIELD(arg0, s8 *, 0x62C) == 2)) {
                if (func_ov002_0215b05c(arg0) == 0) {
                    func_020502d8(M2C_FIELD(arg0, s32 *, 0x624));
                    if (data_020ec7fe & 8) {
                        if ((func_02050c9c(M2C_FIELD(arg0, s32 *, 0x624)) == 0) &&
                            (M2C_FIELD(M2C_FIELD(arg0, void **, 0x628), u8 *, 0xC) == 0)) {
                            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), s32 *, 0x380) != -1) {
                                func_0204d790();
                            }
                            if (func_0204d60c(2, 1) != 0) {
                                func_02035e8c(0x6D, 2);
                                M2C_FIELD(arg0, s8 *, 0x65C) = 1;
                            }
                        }
                    }
                }
            }
        }
        if (func_ov002_0215622c(arg0) != 0) {
            func_02050c58(M2C_FIELD(arg0, s32 *, 0x624));
        }
    }
    if (M2C_FIELD(arg0, s8 *, 0x553) == 2) {
        if ((M2C_FIELD(arg0, s8 *, 0x235) == 0) && (func_020a6fd0(arg0) == 0)) {
            func_02070ed4(data_020f57c0, M2C_FIELD(arg0, s8 *, 0x43E));
            func_ov002_02158100(arg0, 0);
        }
    } else if (M2C_FIELD(arg0, s8 *, 0x554) != 0) {
        if ((M2C_FIELD(arg0, s8 *, 0x235) == 0) && (func_020a6fd0(arg0) == 0)) {
            M2C_FIELD(arg0, s8 *, 0x554) = 0;
            func_02070ed4(data_020f57c0, M2C_FIELD(arg0, s8 *, 0x43E));
            func_ov002_02158100(arg0, 7);
        }
    } else {
        func_ov002_021563c4(arg0);
    }
    if ((M2C_FIELD(arg0, s8 *, 0x62C) == 2) && (func_02050c9c(M2C_FIELD(arg0, s32 *, 0x624)) == 0) &&
        (func_020a6fd0(arg0) == 0) && (func_02053ef4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), s32 *, 0x5C0)) == 0)) {
        func_ov002_02159c28(arg0);
        func_ov002_0215a078(arg0);
    }
    if (func_02050c9c(M2C_FIELD(arg0, s32 *, 0x624)) != 0) {
        if (func_02053ef4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), s32 *, 0x5C0)) == 0) {
            func_ov002_02159f94(arg0);
            M2C_FIELD(arg0, s32 *, 0x238) = 8;
        }
        M2C_FIELD(arg0, s8 *, 0x440) = 0x1E;
    } else {
        if ((M2C_FIELD(arg0, s8 *, 0x62D) != 0) &&
            (func_02053ef4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), s32 *, 0x5C0)) == 0) && (func_0205ff10() == 0)) {
            temp_r5 = M2C_FIELD(arg0, void **, 0x23C);
            if (func_02090f08(data_020f57c0 + 0xAA) == 0) {
                var_r6 = 1;
            } else {
                var_r6 = 0;
            }
            func_020925f0(arg0 + 0x388, var_r6, func_ov002_021d11f4(temp_r5 + 0x14));
            func_02092e8c(arg0 + 0x388);
            func_02092c30(arg0 + 0x388);
        }
        temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), void **, 0x5F0);
        if (temp_r0 != NULL) {
            M2C_FIELD(arg0, s8 *, 0x43F) = func_020900f4(M2C_FIELD(temp_r0, s32 *, 0x60));
        }
    }
    func_020a086c(arg0);
    func_020756a4(M2C_FIELD(arg0, void **, 0x628), func_ov002_0215631c(arg0));
    if (M2C_FIELD(arg0, s8 *, 0x62C) == 1) {
        M2C_FIELD(arg0, s8 *, 0x62C) = 2;
    }
    return 1;
}
