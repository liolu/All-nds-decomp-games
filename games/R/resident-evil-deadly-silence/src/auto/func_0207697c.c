/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    void *unk_10;
} Obj;

extern void (*data_021368d8)(void *);
extern void func_0207690c(void *);

void func_0207697c(Obj *arg0) {
    void *v;

    v = arg0->unk_10;
    if (v != 0) {
        data_021368d8(v);
    }
    func_0207690c((u8 *) arg0);
}
