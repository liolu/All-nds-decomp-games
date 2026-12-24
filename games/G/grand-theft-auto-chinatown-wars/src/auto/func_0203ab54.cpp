/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_0203a3ec(...);
extern M2C_UNK (*data_0215a8bc)();
extern M2C_UNK data_027e0080;

s32 func_0203ab54(s32 arg0) {
    func_0203a3ec(arg0);
    M2C_FIELD(arg0, M2C_UNK(***)(), 0)  = &data_0215a8bc;
    M2C_FIELD(arg0, M2C_UNK **, 8)      = (M2C_UNK *) (&data_027e0080);
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) ((s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1));
    M2C_FIELD(arg0, M2C_UNK **, 0xC)    = (M2C_UNK *) (&data_027e0080);
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) ((s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1));
    M2C_FIELD(arg0, M2C_UNK **, 0x10)   = (M2C_UNK *) (&data_027e0080);
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) ((s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1));
    M2C_FIELD(arg0, s8 *, 0x14)         = (s8) (0);
    ((VC0 *) ((arg0)))->v();
    return (s32) (arg0);
}
}
