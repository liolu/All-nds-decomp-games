/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x114];
    s8 unk_114;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
} Obj;

M2C_UNK func_0200d380(M2C_UNK);                     /* extern */

void func_020b7410(void) {
    func_0200d380(0);
    ((Obj *) &data_0213acc4)->unk_18   = 0;
    ((Unk1 *) &data_0213abc4)->unk_114 = 2;
}
