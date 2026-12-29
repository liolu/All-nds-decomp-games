/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    u8 unk_50[0x208];
    s32 unk_258;
} Obj;

M2C_UNK func_02076e50(s32);                         /* extern */
M2C_UNK func_0209ffcc(s32);                         /* extern */

void func_020cdf50(void) {
    u32 var_r6;

    func_0209ffcc(((Obj *) &data_0213b890)->unk_258);
    var_r6 = 0;
    do {
        func_02076e50((var_r6 * 0x3C) + ((Obj *) &data_0213b890)->unk_4c);
        var_r6 += 1;
    } while (var_r6 < 5U);
}
