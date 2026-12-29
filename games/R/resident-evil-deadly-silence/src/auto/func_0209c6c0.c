/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0xb8];
    void *unk_b8;
} Obj;

s32 func_0209c6c0(s32 arg0) {
    s32 var_ip;

    var_ip = M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F59) + arg0;
    while (var_ip < 4 && var_ip > 0) {
        if (((Unk1 *) &data_0213d1a0)->unk_18 & (1 << var_ip)) {
            return var_ip;
        }
        var_ip += arg0;
    }
    return -1;
}
