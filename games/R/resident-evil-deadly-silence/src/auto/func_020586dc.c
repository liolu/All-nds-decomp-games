/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    u8 unk_90;
    u8 unk_91[0x3];
    s8 unk_94;
} Unk1;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Obj;

void func_02079220(void);
void func_0207923c(void);

void func_020586dc(void) {
    data_0212d000                     = -1;
    data_0213746c                     = 0;
    ((Obj *) &data_0213daa8)->unk_74  = (u16) (((Obj *) &data_0213daa8)->unk_74 | 0x80);
    ((Unk1 *) &data_0213b890)->unk_90 = (u8) (((Unk1 *) &data_0213b890)->unk_90 & ~0x10);
    ((Unk1 *) &data_0213b890)->unk_94 = 0;
    func_0207923c();
    func_02079220();
}
