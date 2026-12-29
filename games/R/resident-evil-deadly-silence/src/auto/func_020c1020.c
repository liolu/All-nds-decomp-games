/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x543];
    s8 unk_543;
    void *unk_544;
} Unk2;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk1;

typedef struct {
    u8 unk_00[0x21];
    u8 unk_21;
} Obj;

void func_020d5298(void);                           /* extern */

void func_020c1020(void) {
    if (((Obj *) &data_0213b890)->unk_21 == 0) {
        ((Unk1 *) &data_0213daa8)->unk_74                          = 0xFFFF;
        ((Unk2 *) &data_02147cc0)->unk_543                         = 0;
        M2C_FIELD(((Unk2 *) &data_02147cc0)->unk_544, s16 *, 0x46) = 0;
    }
    func_020d5298();
}
