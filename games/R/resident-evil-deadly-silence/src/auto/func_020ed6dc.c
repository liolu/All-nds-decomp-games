/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x42028];
    void *unk_42028;
} Obj;

void func_020f268c(void *);
void func_020e4038(void);

void func_020ed6dc(Obj *arg0) {
    void *obj;
    void **vt;

    func_020f268c((u8 *) arg0 + 0x42024);
    obj = arg0->unk_42028;
    vt  = *(void ***) obj;
    ((void (*)(void *)) vt[3])(obj);
    arg0->unk_42028 = 0;
    func_020e4038();
}
