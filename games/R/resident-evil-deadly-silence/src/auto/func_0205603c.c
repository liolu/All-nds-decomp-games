/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x26];
    u16 unk_26;
} Obj;

void func_02092bac(void);
void func_0206fcf8(s32, s32, s32, s32);
void func_02056204(s32, s32);

void func_0205603c(void) {
    u16 temp_r1;

    if (data_0213ad84 == 0) {
        temp_r1 = ((Obj *) &data_0213b890)->unk_26;
        if (temp_r1 == 0) {
            if (((Unk1 *) &data_0213ad3c)->unk_02 & 0x10) {
                func_02092bac();
                func_0206fcf8(0, 2, 1, 0x80);
                func_02056204(2, 0);
            }
        } else {
            ((Obj *) &data_0213b890)->unk_26 = (u16) (temp_r1 - 1);
        }
    }
}
