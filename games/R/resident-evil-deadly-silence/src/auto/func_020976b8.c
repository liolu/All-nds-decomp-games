/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

typedef void (*Fn)(void);

M2C_UNK func_020984e0();                            /* extern */
extern Fn data_021205f0[];

s32 func_020976b8(void) {
    u8 *p;

    p             = (u8 *) ((Obj *) &data_0213b890)->unk_4c;
    data_02137ed8 = p;
    data_021205f0[*p]();
    func_020984e0();
    if ((u32) * ((u8 *) data_02137ed8) > 2U) {
        return 1;
    }
    return 0;
}
