/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209eef4();                 /* extern */
M2C_UNK func_020a0f08();                      /* extern */
M2C_UNK func_020aab48();                      /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_02148adc(); /* extern */
M2C_UNK func_ov007_02222c98();                /* extern */
extern M2C_UNK data_ov007_02222f14;
extern M2C_UNK func_02016c74;
extern M2C_UNK func_020a2a28;
extern M2C_UNK func_020aa740;
extern M2C_UNK func_020aa800;
extern M2C_UNK func_ov007_02220be0;
extern M2C_UNK func_ov007_02220c18;
extern M2C_UNK func_ov007_02220e30;
extern M2C_UNK func_ov007_02220e4c;

void *func_ov007_02220d20(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    func_0209eef4(arg0, 3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov007_02222f14;
    M2C_FIELD(arg0, s32 *, 0x6C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x70)   = arg1;
    func_020b8d1c(arg0 + 0x74);
    func_020b8d1c(arg0 + 0x7C);
    func_02148adc(arg0 + 0x88, 5, 8, &func_020a2a28, &func_02016c74);
    func_02148adc(arg0 + 0xB8, 5, 0xC, &func_020aa740, &func_020aa800);
    func_02148adc(arg0 + 0xF4, 0xC, 0x3C, &func_ov007_02220be0, &func_ov007_02220c18);
    func_02148adc(arg0 + 0x3C4, 3, 0x20, &func_ov007_02220e30, &func_ov007_02220e4c);
    func_020aab48(arg0 + 0x424);
    M2C_FIELD(arg0, s32 *, 0x428) = 0;
    M2C_FIELD(arg0, s32 *, 0x42C) = 0;
    M2C_FIELD(arg0, s32 *, 0x430) = arg2;
    M2C_FIELD(arg0, s8 *, 0x434)  = -1;
    M2C_FIELD(arg0, s8 *, 0x435)  = 0;
    func_020a0f08(arg0 + 0x438);
    M2C_FIELD(arg0, s32 *, 0x2FC8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2FCC) = 0;
    M2C_FIELD(arg0, s8 *, 0x2FD0)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2FD1)  = 0;
    M2C_FIELD(arg0, s32 *, 0x2FD4) = 0;
    M2C_FIELD(arg0, s8 *, 0x2FD8)  = arg3;
    M2C_FIELD(arg0, s32 *, 0x2FDC) = 0;
    func_ov007_02222c98(arg0 + 0x2FE0);
    M2C_FIELD(arg0, void **, 0x60) = (void *) (arg0 + 0x2FE0);
    return arg0;
}
