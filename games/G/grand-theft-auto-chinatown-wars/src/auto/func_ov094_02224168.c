/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();               /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov094_02222798();         /* extern */
s32 func_ov094_02223918();               /* extern */
M2C_UNK func_ov094_02223bdc();              /* extern */
s32 func_ov094_02223c48();                          /* extern */
M2C_UNK func_ov094_02223cc4();                      /* extern */
M2C_UNK func_ov094_02224294();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov094_022262f0;
extern M2C_UNK data_ov094_022262f8;

void func_ov094_02224168(void *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r4;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r7;

    var_r7 = 0;
    var_r4 = 0;
loop_1:
    func_ov094_02223918(arg0 + 0x3BC, var_r4);
    if (func_ov094_02223c48() != 0) {
        var_r7 = 1;
    } else {
        var_r4 += 1;
        if (var_r4 < 5) {
            goto loop_1;
        }
    }
    if (var_r7 == 0) {
        func_ov094_02223bdc(arg0 + 0x360, 0);
        if (((s32) M2C_FIELD(arg0, s32 *, 0x3A4) < 2) && ((s32) M2C_FIELD(arg0, s32 *, 0x3A8) < 5)) {
            var_r4_2 = 0;
            do {
                func_ov094_02224294(sp28, func_ov094_02223918(arg0 + 0x3BC, var_r4_2));
                temp_r7 = func_020a74d8(sp28);
                func_02016c68(sp28);
                if (temp_r7 != 0) {
                    func_ov094_02224294(sp20, func_ov094_02223918(arg0 + 0x3BC, var_r4_2));
                    func_020abcc4(sp18, sp20);
                    temp_r7_2 = func_020a74d8(sp18);
                    func_02016c74(sp18);
                    func_02016c68(sp20);
                    if (temp_r7_2 != 0) {
                        func_ov094_02222798(func_ov094_02223918(arg0 + 0x3BC, var_r4_2), 0, 0);
                    }
                    func_ov094_02223918(arg0 + 0x3BC, var_r4_2);
                    func_ov094_02223cc4();
                }
                var_r4_2 += 1;
            } while (var_r4_2 < 5);
        }
        func_020abcc4(sp10, &data_021ec67c);
        temp_r4 = func_020a6c54(sp10, arg0 + 0x34);
        func_02016c74(sp10);
        if (temp_r4 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov094_022262f8));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov094_022262f0));
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 0, 1, 1, 1);
}
