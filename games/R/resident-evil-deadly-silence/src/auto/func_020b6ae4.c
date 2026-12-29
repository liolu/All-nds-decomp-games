/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1fc];
    s32 unk_1fc;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

void func_020b82fc(u16);

void func_020b6ae4(void) {
    u16 var_r0;

    if (((Obj *) &data_0213ad48)->unk_04 == 0) {
        var_r0 = data_02123698[((Unk1 *) &data_0213ad98)->unk_00][((Unk1 *) &data_0213ad98)->unk_01];
    } else {
        var_r0 =
            data_02123648[((u32) (((Unk2 *) &data_0213bb18)->unk_1fc << 0x1C)) >> 0x1E][((Unk1 *) &data_0213ad98)->unk_01];
    }
    func_020b82fc(var_r0);
}
