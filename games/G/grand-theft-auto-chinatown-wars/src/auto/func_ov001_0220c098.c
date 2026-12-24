/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
s32 func_ov001_0220c234();                          /* extern */
M2C_UNK func_ov001_0220c290();                    /* extern */
M2C_UNK func_ov001_0220d1f8();                   /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
s32 func_ov001_02215a78();                       /* extern */
s32 func_ov001_02215aa8();                       /* extern */
s32 func_ov001_02215ad8();                       /* extern */
s32 func_ov001_022164d8();  /* extern */
extern M2C_UNK data_ov001_0221d8cc;
extern M2C_UNK func_ov001_0220c594;
extern M2C_UNK func_ov001_0220cfb0;
extern M2C_UNK func_ov001_0220d028;

void func_ov001_0220c098(void) {
    if ((M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), s32 *, 0x38) == 0) &&
        (M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), u8 *, 0x45) == 0) && (func_ov001_0220c234() == 0)) {
        if (func_ov001_02215a78(1) != 0) {
            func_ov001_0220c290(M2C_FIELD(&data_ov001_0221d8cc, u8 *, 0));
            return;
        }
        if (func_ov001_02215a78(2) != 0) {
            func_ov001_02211290(7);
            M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), s8 *, 0x40) = 0xD;
            func_ov001_02206ee4(&func_ov001_0220c594);
            return;
        }
        if (func_ov001_02215aa8(0x200) != 0) {
            if (M2C_FIELD(&data_ov001_0221d8cc, u16 *, 4) == 0x91) {
                if (M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), u8 *, 0x47) != 0) {

                } else {
                    func_ov001_02211290(9);
                    M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), u8 *, 0x47) = 1U;
                }
            } else {
                func_ov001_02211290(0x13);
                M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), s32 *, 0x38) =
                    func_ov001_022164d8(0, &func_ov001_0220d028, 0, 0x78);
            }
        } else {
            if (func_ov001_02215ad8(0x200) != 0) {
                M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), u8 *, 0x47) = 0U;
                return;
            }
            if (func_ov001_02215aa8(0x100) != 0) {
                if (M2C_FIELD(&data_ov001_0221d8cc, u16 *, 4) == 0) {
                    if (M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), u8 *, 0x47) == 0) {
                        func_ov001_02211290(9);
                        M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), u8 *, 0x47) = 1U;
                    }
                } else {
                    func_ov001_02211290(0x13);
                    M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), s32 *, 0x38) =
                        func_ov001_022164d8(0, &func_ov001_0220cfb0, 0, 0x78);
                }
            } else {
                if (func_ov001_02215ad8(0x100) != 0) {
                    M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), u8 *, 0x47) = 0U;
                    return;
                }
                if (func_ov001_02215aa8(0x40) != 0) {
                    func_ov001_0220d1f8(1);
                    return;
                }
                if (func_ov001_02215ad8(0x40) != 0) {
                    M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), u8 *, 0x47) = 0U;
                    return;
                }
                if (func_ov001_02215aa8(0x80) != 0) {
                    func_ov001_0220d1f8(3);
                    return;
                }
                if (func_ov001_02215ad8(0x80) != 0) {
                    M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), u8 *, 0x47) = 0U;
                    return;
                }
                if (func_ov001_02215aa8(0x20) != 0) {
                    func_ov001_0220d1f8(0);
                    return;
                }
                if (func_ov001_02215aa8(0x10) != 0) {
                    func_ov001_0220d1f8(2);
                }
            }
        }
    }
}
