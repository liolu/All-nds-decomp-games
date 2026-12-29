/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x9c];
    s16 unk_9c;
} Obj;

void func_020dcd10(void *);
void func_020dce68(void *);
void func_020dcfac(void *);

void func_020dcc64(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_9c;
    if (temp_r1 == 2) {
        func_020dcd10(arg0);
    } else if (temp_r1 == 1) {
        func_020dce68(arg0);
    } else if (temp_r1 == 0) {
        func_020dcfac(arg0);
    }
}
