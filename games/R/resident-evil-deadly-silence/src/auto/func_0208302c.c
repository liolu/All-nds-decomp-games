/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
    u8 unk_93;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x1f];
    u8 unk_23;
} Obj;

void func_0208302c(Obj *arg0) {
    Unk1 *temp_r2;

    temp_r2 = (Unk1 *) (arg0->unk_00);
    if ((u32) temp_r2->unk_93 >= (u32) arg0->unk_23) {
        temp_r2->unk_92 = 0xFFU;
        return;
    }
    temp_r2->unk_92 = (u8) (temp_r2->unk_92 + 1);
}
