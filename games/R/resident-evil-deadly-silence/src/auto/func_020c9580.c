/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03[0x2f5];
    void *unk_2f8;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void func_020c9580(void) {
    Unk1 *obj;

    obj = (Unk1 *) (((Obj *) &data_0213b890)->unk_4c);
    obj = (Unk1 *) (obj->unk_2f8);
    (*(void (**)(void))((u8 *) &data_02125b38 + (obj->unk_02 * 4)))();
}
