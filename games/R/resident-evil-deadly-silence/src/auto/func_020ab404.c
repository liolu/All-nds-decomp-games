/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
} Obj;

typedef void (*Handler)(void *);
typedef struct {
    Handler h[11];
} Table44;

extern Table44 data_0212e938;

void func_020ab404(Obj *arg0) {
    Table44 loc;

    loc = data_0212e938;
    loc.h[arg0->unk_93](arg0);
}
