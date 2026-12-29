/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24b2];
    u8 unk_24b2;
} Obj;

M2C_UNK func_0209f4c8(void *, M2C_UNK, M2C_UNK *, s32, s32); /* extern */

void func_02098248(void) {
    func_0209f4c8(data_02137ed8 + 0x39C, 0, &data_02120644, ((Obj *) data_02137ed8)->unk_24b2 + 0xE7E7, 0);
}
