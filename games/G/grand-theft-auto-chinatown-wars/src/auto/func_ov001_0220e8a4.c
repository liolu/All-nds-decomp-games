/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02203fe8();                          /* extern */
M2C_UNK func_ov001_02204398();                      /* extern */
M2C_UNK func_ov001_022043f8();  /* extern */
M2C_UNK func_ov001_02204670();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02206ef0();              /* extern */
M2C_UNK func_ov001_02206f18();              /* extern */
M2C_UNK func_ov001_0220d544();                   /* extern */
void *func_ov001_022109ac();                        /* extern */
s32 func_ov001_02211990();                          /* extern */
M2C_UNK func_ov001_022146e0();                   /* extern */
M2C_UNK func_ov001_02214920();                      /* extern */
s32 func_ov001_02214d44();                       /* extern */
M2C_UNK func_ov001_02215510();              /* extern */
M2C_UNK func_ov001_022157dc();             /* extern */
extern M2C_UNK data_ov001_0221a4fc;
extern M2C_UNK data_ov001_0221d8ec;
extern M2C_UNK data_ov001_0221d8f0;
extern M2C_UNK func_021346c0;
extern M2C_UNK func_ov001_02207664;
extern M2C_UNK func_ov001_0220bd78;
extern M2C_UNK func_ov001_0220ed30;
extern M2C_UNK func_ov001_0220f9e4;

void func_ov001_0220e8a4(void) {
    u32 var_r5_2;
    u32 var_r5;
    s32 var_r4_2;
    s32 var_r4;

    if ((func_ov001_02214d44(1) == 0) && (func_ov001_02214d44(0) == 0) && (func_ov001_02211990() != 0) &&
        (func_ov001_02203fe8() != 0)) {
        var_r5 = 0;
        var_r4 = 0;
        do {
            if (M2C_FIELD((M2C_FIELD(&data_ov001_0221d8ec, void **, 4) + var_r4), s32 *, 4) != 0) {
                func_ov001_02214920();
            }
            var_r5 += 1;
            var_r4 += 4;
        } while (var_r5 < 3U);
        var_r5_2 = 0;
        var_r4_2 = 0;
        do {
            if (M2C_FIELD((M2C_FIELD(&data_ov001_0221d8ec, void **, 4) + var_r4_2), s32 *, 0x10) != 0) {
                func_ov001_02214920();
            }
            var_r5_2 += 1;
            var_r4_2 += 4;
        } while (var_r5_2 < 3U);
        func_ov001_02204670();
        func_ov001_02204398();
        func_ov001_022146e0(M2C_FIELD(M2C_FIELD(&data_ov001_0221d8ec, void **, 4), s32 *, 0));
        func_ov001_022043f8(&data_ov001_0221a4fc, &func_021346c0);
        func_ov001_02215510(1, 1);
        func_ov001_02215510(0, 0x14);
        if (M2C_FIELD(M2C_FIELD(&data_ov001_0221d8ec, void **, 4), u8 *, 0x1D) == 2) {
            func_ov001_02206ef0(0, 0);
            func_ov001_02206ee4(&func_ov001_02207664);
        } else {
            switch (M2C_FIELD(&data_ov001_0221d8ec, u8 *, 0)) {
                case 0:
                case 1:
                case 2:
                    func_ov001_02206ef0(2, 0);
                    if (M2C_FIELD(func_ov001_022109ac(), u8 *, 0xE7) == 0xFF) {
                        func_ov001_02206ee4(&func_ov001_0220ed30);
                    } else {
                        func_ov001_02206f18(0, 0);
                        func_ov001_0220d544(0);
                        func_ov001_02206ee4(&func_ov001_0220bd78);
                    }
                    break;
                case 3:
                    func_ov001_02206ef0(2, 1);
                    func_ov001_02206ee4(&func_ov001_0220f9e4);
                    break;
            }
        }
        func_ov001_022157dc(&data_ov001_0221d8f0);
    }
}
