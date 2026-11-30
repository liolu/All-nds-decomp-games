/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

M2C_UNK func_02005cbc(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_02006aa8();                                /* extern */
M2C_UNK func_0207da08(void *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_0207dfe8(void *, M2C_UNK);             /* extern */
M2C_UNK func_0207eda8(s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_0207f174(s32, M2C_UNK *, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_0207f28c(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
void *func_02082044(M2C_UNK);                       /* extern */
M2C_UNK func_02082874(void *, M2C_UNK);             /* extern */
M2C_UNK func_02082ffc(M2C_UNK);                     /* extern */
M2C_UNK func_0208300c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02083114(void *, M2C_UNK *, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_020831f0(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020832c4(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0208343c(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02085740(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02085984(M2C_UNK, M2C_UNK);            /* extern */
extern s32 data_020bfb10[][4];
extern M2C_UNK data_020d0444;
extern M2C_UNK data_020d0458;
extern M2C_UNK data_020d0480;
extern M2C_UNK data_020d0494;
extern M2C_UNK data_020d04a8;
extern M2C_UNK data_020d0524;
extern M2C_UNK data_020d0554;
extern M2C_UNK data_020d056c;
extern M2C_UNK data_020d0584;
extern M2C_UNK data_020d0594;
extern M2C_UNK data_020d05a4;
extern s32 data_020d5df4;

void func_0205ffac(void *arg0) {
    M2C_UNK var_r2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r8;
    s32 var_r7;
    s32 var_r9;
    void *temp_r0_10;
    void *temp_r0_11;
    void *temp_r0_12;
    void *temp_r0_13;
    void *temp_r0_14;
    void *temp_r0_15;
    void *temp_r0_16;
    void *temp_r0_17;
    void *temp_r0_18;
    void *temp_r0_19;
    void *temp_r0_20;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r0_7;
    void *temp_r0_8;
    void *temp_r0_9;

    func_0207dfe8(M2C_FIELD(arg0, void **, 0x128), 0);
    func_0207dfe8(M2C_FIELD(arg0, void **, 0x124), 0);
    func_02082ffc(1);
    func_02085984(1, 0x1F);
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x124), s32 *, 0x2C);
    if (temp_r0 != 0) {
        func_0207f174(temp_r0, &data_020d0554, 0x24, 0, 0xC000);
    }
    func_0207f28c(M2C_FIELD(arg0, void **, 0x134), &data_020d056c, 0x20, 0x200);
    temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x124), s32 *, 0x24);
    {
        void *o134 = M2C_FIELD(arg0, void **, 0x134);
        s32 f8     = M2C_FIELD(o134, s32 *, 8);
        if (temp_r0_2 != 0) {
            func_0207eda8(temp_r0_2, 0x20, 0x18, f8, 0, 0, 0, 0, 0, 0);
        }
    }
    temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x128), s32 *, 0x2C);
    if (temp_r0_3 != 0) {
        func_0207f174(temp_r0_3, &data_020d0524, 0x1024, 0, 0x400);
    }
    func_0207f28c(M2C_FIELD(arg0, void **, 0x130), &data_020d0584, 0x20, 0x200);
    var_r8 = 0;
    do {
        var_r7 = 0;
    loop_8:
        func_0207da08(M2C_FIELD(arg0, void **, 0x128), 4, 4, M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), s32 *, 8), var_r7,
                      var_r8, 0, 0, 0, 0);
        var_r7 += 4;
        if (var_r7 < 0x20) {
            goto loop_8;
        }
        var_r8 += 4;
    } while (var_r8 < 0x20);
    temp_r0_4 = func_02082044(0x10);
    if (temp_r0_4 != NULL) {
        func_020831f0(temp_r0_4, 1, 0x7000);
    }
    M2C_FIELD(arg0, void **, 0x25C) = temp_r0_4;
    temp_r0_5                       = func_02082044(0x10);
    if (temp_r0_5 != NULL) {
        func_020831f0(temp_r0_5, 1, 0x5000);
    }
    M2C_FIELD(arg0, void **, 0x260) = temp_r0_5;
    temp_r0_6                       = func_02082044(0x10);
    if (temp_r0_6 != NULL) {
        func_020831f0(temp_r0_6, 1, 0x1000);
    }
    M2C_FIELD(arg0, void **, 0x264) = temp_r0_6;
    temp_r0_7                       = func_02082044(0x10);
    if (temp_r0_7 != NULL) {
        func_020831f0(temp_r0_7, 1, 0x800);
    }
    M2C_FIELD(arg0, void **, 0x268) = temp_r0_7;
    temp_r0_8                       = func_02082044(0x10);
    if (temp_r0_8 != NULL) {
        func_020831f0(temp_r0_8, 1, 0x1000);
    }
    M2C_FIELD(arg0, void **, 0x26C) = temp_r0_8;
    func_02083114(M2C_FIELD(arg0, void **, 0x25C), &data_020d0494, 0xB024, 0, 0x1000);
    func_02083114(M2C_FIELD(arg0, void **, 0x25C), &data_020d0494, 0x24, 0x1000, 0x5000);
    func_02083114(M2C_FIELD(arg0, void **, 0x25C), &data_020d0494, 0xD024, 0x6000, 0x1000);
    func_02083114(M2C_FIELD(arg0, void **, 0x260), &data_020d0444, 0x24, 0, 0x5000);
    func_02083114(M2C_FIELD(arg0, void **, 0x264), &data_020d0594, 0x3024, 0, 0x1000);
    temp_r0_9 = func_02082044(8);
    if (temp_r0_9 != NULL) {
        func_0208343c(temp_r0_9, 1, -1);
    }
    M2C_FIELD(arg0, void **, 0x284) = temp_r0_9;
    temp_r0_10                      = func_02082044(8);
    if (temp_r0_10 != NULL) {
        func_0208343c(temp_r0_10, 1, -1);
    }
    M2C_FIELD(arg0, void **, 0x288) = temp_r0_10;
    temp_r0_11                      = func_02082044(8);
    if (temp_r0_11 != NULL) {
        func_0208343c(temp_r0_11, 1, -1);
    }
    M2C_FIELD(arg0, void **, 0x28C) = temp_r0_11;
    temp_r0_12                      = func_02082044(8);
    if (temp_r0_12 != NULL) {
        func_0208343c(temp_r0_12, 1, -1);
    }
    M2C_FIELD(arg0, void **, 0x290) = temp_r0_12;
    temp_r0_13                      = func_02082044(8);
    if (temp_r0_13 != NULL) {
        func_0208343c(temp_r0_13, 1, -1);
    }
    M2C_FIELD(arg0, void **, 0x294) = temp_r0_13;
    func_020832c4(M2C_FIELD(arg0, void **, 0x284), &data_020d04a8, 0x20, 0x200);
    func_020832c4(M2C_FIELD(arg0, void **, 0x288), &data_020d0458, 0x20, 0x200);
    func_020832c4(M2C_FIELD(arg0, void **, 0x28C), &data_020d05a4, 0x20, 0x200);
    func_020832c4(M2C_FIELD(arg0, void **, 0x290), &data_020d0480, 0x20, 0x200);
    temp_r0_14 = func_02082044(0x30);
    if (temp_r0_14 != NULL) {
        func_02082874(temp_r0_14, 1);
    }
    M2C_FIELD(arg0, void **, 0x270) = temp_r0_14;
    temp_r0_15                      = func_02082044(0x30);
    if (temp_r0_15 != NULL) {
        func_02082874(temp_r0_15, 1);
    }
    M2C_FIELD(arg0, void **, 0x274) = temp_r0_15;
    temp_r0_16                      = func_02082044(0x30);
    if (temp_r0_16 != NULL) {
        func_02082874(temp_r0_16, 1);
    }
    M2C_FIELD(arg0, void **, 0x280) = temp_r0_16;
    temp_r0_17                      = func_02082044(0x30);
    if (temp_r0_17 != NULL) {
        func_02082874(temp_r0_17, 1);
    }
    M2C_FIELD(arg0, void **, 0x278) = temp_r0_17;
    temp_r0_18                      = func_02082044(0x30);
    if (temp_r0_18 != NULL) {
        func_02082874(temp_r0_18, 1);
    }
    M2C_FIELD(arg0, void **, 0x27C) = temp_r0_18;
    var_r9                          = 0;
    do {
        temp_r0_19 = func_02082044(0x48);
        if (temp_r0_19 != NULL) {
            if (var_r9 == 0) {
                var_r2 = 0x28;
            } else {
                var_r2 = 0xA;
            }
            func_02085740(temp_r0_19, 1, var_r2);
        }
        M2C_FIELD(temp_r0_19, s32 *, 0x18) = data_020bfb10[var_r9][0];
        M2C_FIELD(temp_r0_19, s32 *, 0x1C) = data_020bfb10[var_r9][1];
        temp_r0_20                         = arg0 + (var_r9 * 4);
        M2C_FIELD(temp_r0_19, s32 *, 0x30) = 1;
        M2C_FIELD(temp_r0_19, s8 *, 0x14)  = 1;
        var_r9 += 1;
        M2C_FIELD(temp_r0_20, void **, 0x298) = temp_r0_19;
    } while (var_r9 < 6);
    func_0207dfe8(M2C_FIELD(arg0, void **, 0x128), 1);
    func_0207dfe8(M2C_FIELD(arg0, void **, 0x124), 1);
    func_0208300c(1, 1);
    func_02005cbc(1, 0xF0, 0);
    data_020d5df4 = func_02006aa8();
}
