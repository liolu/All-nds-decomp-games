#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    s8 unk_06;
    u8 unk_07;
    s8 unk_08;
} Obj;

void func_02053c54(Obj *arg0) {
    *((u8 *) ((s8 *) &data_0214813c + (arg0->unk_06 * 4))) = 2;
    arg0->unk_08                                           = 0;
}
