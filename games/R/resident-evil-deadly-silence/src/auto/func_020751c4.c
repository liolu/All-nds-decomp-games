/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x160];
    s8 unk_160;
    s8 unk_161;
} Obj;

M2C_UNK func_0207518c(void *);                      /* extern */
extern M2C_UNK data_0213bdcc;
extern M2C_UNK data_0213becc;

void func_020751c4(void) {
    u32 var_r5;
    u32 var_r5_2;

    var_r5 = 0;
    do {
        func_0207518c((M2C_UNK *) ((s8 *) &data_0213becc + (var_r5 * 2)));
        var_r5 += 1;
    } while (var_r5 < 0x30U);
    var_r5_2                          = 0;
    ((Obj *) &data_0213bdcc)->unk_160 = 0;
    ((Obj *) &data_0213bdcc)->unk_161 = 0;
    do {
        func_0207518c((M2C_UNK *) ((s8 *) &data_0213bf2e + (var_r5_2 * 2)));
        var_r5_2 += 1;
    } while (var_r5_2 < 0xCU);
}
