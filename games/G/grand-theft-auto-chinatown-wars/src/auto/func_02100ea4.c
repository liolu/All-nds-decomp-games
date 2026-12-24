/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021006ac();
void func_02101760();
void func_02101ebc();
void func_02102990();
void func_02103a28();
void func_02109958();
s32 func_02145300();
s32 func_02136ea8();
extern void *data_021f20bc;
extern M2C_UNK data_021f2edc;
extern M2C_UNK data_021f2fdc;
extern M2C_UNK func_021019c4;
extern M2C_UNK func_02101c18;
extern M2C_UNK func_02101c20;
extern M2C_UNK func_02101e8c;
extern M2C_UNK func_0210494c;
void func_02100ea4(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 var_r1;
    s32 var_r2;
    s32 var_r4;
    s32 var_r5;
    data_021f20bc = arg0;
    func_021006ac();
    *((s32 *) (((s8 *) data_021f20bc) + 0))         = 0;
    *((M2C_UNK **) (((s8 *) data_021f20bc) + 4))    = &func_0210494c;
    *((M2C_UNK **) (((s8 *) data_021f20bc) + 8))    = &func_02101c18;
    *((M2C_UNK **) (((s8 *) data_021f20bc) + 0xC))  = &func_02101c20;
    *((M2C_UNK **) (((s8 *) data_021f20bc) + 0x10)) = &func_02101e8c;
    var_r1                                          = arg5;
    if (var_r1 == 0) {
        var_r1 = 0x2000;
    }
    *((s32 *) (((s8 *) data_021f20bc) + 0x14)) = var_r1;
    var_r2                                     = arg6;
    if (!var_r2) {
        var_r2 = 0x2000;
    }
    *((s32 *) (((s8 *) data_021f20bc) + 0x18))      = var_r2;
    *((s32 *) (((s8 *) data_021f20bc) + 0x1C))      = 0;
    *((void **) (((s8 *) data_021f20bc) + 0x20))    = arg1;
    *((s32 *) (((s8 *) data_021f20bc) + 0x24))      = 0;
    *((s32 *) (((s8 *) data_021f20bc) + 0x28))      = 0;
    *((s8 *) (((s8 *) data_021f20bc) + 0x2C))       = 0;
    *((s8 *) (((s8 *) data_021f20bc) + 0x2D))       = 0;
    *((s32 *) (((s8 *) data_021f20bc) + 0x64))      = 0;
    *((M2C_UNK **) (((s8 *) data_021f20bc) + 0x68)) = &data_021f2edc;
    *((M2C_UNK **) (((s8 *) data_021f20bc) + 0x6C)) = &data_021f2fdc;
    *((s32 *) (((s8 *) data_021f20bc) + 0x70))      = 0;
    *((s32 *) (((s8 *) data_021f20bc) + 0x74))      = 0;
    *((s32 *) (((s8 *) data_021f20bc) + 0x78))      = 0;
    *((s32 *) (((s8 *) data_021f20bc) + 0x7C))      = 0;
    *((s32 *) (((s8 *) data_021f20bc) + 0x80))      = 0;
    *((s32 *) (((s8 *) data_021f20bc) + 0x84))      = 0;
    *((s32 *) (((s8 *) data_021f20bc) + 0x88))      = 0;
    *((s32 *) (((s8 *) data_021f20bc) + 0x8C))      = 0;
    *((s32 *) (((s8 *) data_021f20bc) + 0x90))      = 0;
    *((s32 *) (((s8 *) data_021f20bc) + 0x94))      = 0;
    func_02101760();
    func_02101ebc((s32) (data_021f20bc + 0x98), (s32) arg1, (s32) (data_021f20bc + 0x1C), arg2,
                  *((s32 *) (((s8 *) arg1) + 0x24)), data_021f20bc + 0x2E, &func_021019c4, 0);
    func_02102990((s32) (data_021f20bc + 0x318), (s32) (data_021f20bc + 0x1C), (s32) (data_021f20bc + 0x2E), arg7, arg8);
    func_02103a28((s32) (data_021f20bc + 0x378), (s32) (data_021f20bc + 0x1C), (s32) data_021f20bc, (s32) (data_021f20bc + 4),
                  &data_021f2edc, &data_021f2fdc, arg7, arg8);
    func_02109958((s32) (data_021f20bc + 0x7FC));
    if (((u32) func_02145300(arg3)) < 0x100U) {
        var_r5 = func_02145300(arg3);
    } else {
        var_r5 = 0xFF;
    }
    func_02136ea8(arg3, (s32) (&data_021f2edc), var_r5);
    *((s8 *) (((s8 *) (&data_021f2edc)) + var_r5)) = 0;
    if (((u32) func_02145300(arg4)) < 0x100U) {
        var_r4 = func_02145300(arg4);
    } else {
        var_r4 = 0xFF;
    }
    func_02136ea8(arg4, (s32) (&data_021f2fdc), var_r4);
    *((s8 *) (((s8 *) (&data_021f2fdc)) + var_r4)) = 0;
}
