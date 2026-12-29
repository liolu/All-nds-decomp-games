/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

void func_02083c38(void *);
void func_0208398c(void *);
void func_02083964(void *);
void func_02053bec(void);

void func_02083cd0(Obj *arg0) {
    switch (arg0->unk_04) {
        case 0:
            func_02083c38(arg0);
            break;
        case 1:
            func_0208398c(arg0);
            break;
        case 2:
        case 3:
            func_02083964(arg0);
            break;
        case 4:
            break;
        default:
            func_02083964(arg0);
            break;
    }
    func_02053bec();
}
