/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s8 unk_00;
    u8 unk_01[0x8];
    s8 unk_09;
} Obj;

void func_020aff50(void);
void func_020b1d58(void);

extern u16 data_0213ad30;
extern u16 data_0213ad84;
extern M2C_UNK data_0213b2b4;

void func_020777bc(void) {
    ((Obj *) &data_0213b2b4)->unk_09 = 0;
    ((Obj *) &data_0213b2b4)->unk_00 = 1;
    if (data_0213ad84 != 0) {
        return;
    }
    if ((data_0213ad30 & 0x720) == 0x720) {
        M2C_FIELD(&data_0213b2b4, void (**)(), 0xA8) = func_020aff50;
        return;
    }
    M2C_FIELD(&data_0213b2b4, void (**)(), 0xA8) = func_020b1d58;
}
