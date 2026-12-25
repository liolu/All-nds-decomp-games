/* compiler: 2.0/sp2p2 -O2,p */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v();
};
extern "C" {
extern M2C_UNK data_0209f85c;
extern M2C_UNK data_0209f888;

s32 func_0204e6e0(s32 arg0) {
    s8 *var_ip;

    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_0209f85c);
    ((VC0 *) (arg0))->v();
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_0209f888);
    M2C_FIELD(arg0, s16 *, 6)      = (s16) (0);
    M2C_FIELD(arg0, s16 *, 8)      = (s16) (0);
    M2C_FIELD(arg0, s16 *, 0xA)    = (s16) (0);
    M2C_FIELD(arg0, s16 *, 0xC)    = (s16) (0);
    M2C_FIELD(arg0, s16 *, 0xE)    = (s16) (0);
    M2C_FIELD(arg0, s16 *, 0x10)   = (s16) (0);
    M2C_FIELD(arg0, s16 *, 0x12)   = (s16) (0);
    M2C_FIELD(arg0, s16 *, 0x14)   = (s16) (0);
    M2C_FIELD(arg0, s16 *, 0x16)   = (s16) (0);
    var_ip                         = (s8 *) (arg0 + 0x1C);
    do {
        M2C_FIELD(var_ip, s16 *, 0) = (s16) (0);
        M2C_FIELD(var_ip, s8 *, 2)  = (s8) (0x10);
        M2C_FIELD(var_ip, s8 *, 3)  = (s8) (8);
        var_ip += 4;
    } while ((u32) var_ip < (u32) (arg0 + 0x50));
    M2C_FIELD(arg0, s8 *, 0x19) = (s8) (0x10);
    M2C_FIELD(arg0, s8 *, 0x1A) = (s8) (8);
    return arg0;
}
}
