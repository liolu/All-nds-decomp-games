/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x47c];
    u8 unk_47c;
    u8 unk_47d[0x2];
    u8 unk_47f;
} Unk1;

typedef struct {
    u8 unk_00[0x47c];
    u8 unk_47c;
} Obj;

M2C_UNK func_02053b0c(u8);                          /* extern */

void func_02053bec(void) {
    u8 var_r7;
    u8 var_r6;
    u8 temp_r5;
    void *temp_r0;
    u8 temp_r1;

    var_r6  = ((Obj *) &data_02147cc0)->unk_47c;
    var_r7  = 0;
    temp_r5 = ((u8 *) &data_0214813e)[var_r6 * 4];
    goto cond;
body:
    temp_r0 = (u8 *) &data_02143cc0 + (var_r6 * 4);
    temp_r0 = temp_r0 + 0x4000;
    temp_r1 = ((Unk1 *) temp_r0)->unk_47c;
    var_r7  = var_r6;
    var_r6  = ((Unk1 *) temp_r0)->unk_47f;
    if (temp_r1 == 2) {
        func_02053b0c(var_r7);
    }
cond:
    if (var_r7 != temp_r5) {
        goto body;
    }
}
