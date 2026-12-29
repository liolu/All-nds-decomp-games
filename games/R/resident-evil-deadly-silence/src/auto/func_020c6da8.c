/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4c];
    u8 *unk_4c;
} Obj;

extern u8 data_0213b890[];

void func_020c6da8(void) {
    data_0213b890[0x23]                                               = (u8) (data_0213b890[0x23] + 1);
    *(u8 *) (((Obj *) data_0213b890)->unk_4c + 0x96)                  = 0x81;
    *(u8 *) (((Obj *) data_0213b890)->unk_4c + 0xB2)                  = 0x81;
    *(u8 *) (((Obj *) data_0213b890)->unk_4c + 0xE8)                  = 0;
    *(u8 *) (((Obj *) data_0213b890)->unk_4c + 0x49)                  = 0x32;
    *(u8 *) (*(u8 **) (((Obj *) data_0213b890)->unk_4c + 0x18) + 0xA) = 0x40;
    *(u8 *) (*(u8 **) (((Obj *) data_0213b890)->unk_4c + 0x1C) + 0xA) = 0x40;
}
