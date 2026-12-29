/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Unk2;

typedef struct {
    u8 unk_00[0x6];
    u8 unk_06;
    u8 unk_07[0xb];
    u8 unk_12;
} Unk1;

typedef struct {
    u8 unk_00[0x538];
    u8 *unk_538;
} Obj;

M2C_UNK func_02074f38();

void func_0207a36c(void) {
    u32 var_r2;
    u8 *ip;
    u8 r1;

    ip     = ((Obj *) &data_02147cc0)->unk_538;
    r1     = ((Unk1 *) &data_0213ad98)->unk_06;
    var_r2 = 0;
    goto check;
body:
    var_r2 = (u8) (var_r2 + 1);
check:
    if (r1 != ip[var_r2 * 2]) {
        goto body;
    }
    ((Unk1 *) &data_0213ad98)->unk_12 = ((Unk2 *) &data_0213b890)->unk_09;
    ip[var_r2 * 2]                    = 0;
    func_02074f38();
}
