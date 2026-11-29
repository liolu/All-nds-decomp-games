/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct P {
    void *f0;
    void *f1;
    u8 a;
    u8 b;
} P;
typedef struct D {
    u8 pad[4];
    u16 state;
    u16 pad2;
    u16 v0;
    u16 v1;
} D;
extern D *data_ov123_020dcc04;
extern void func_ov123_02095568(void);
extern void func_ov123_020955a8(void);
extern void func_02010f74(void *, s32, s32);
extern s32 func_ov123_0208d634(P *);
extern void func_ov123_02095314(s32, s32);
void func_ov123_02095904(void) {
    P p;
    if (data_ov123_020dcc04 != 0) {
        if (data_ov123_020dcc04->state != 1) {
            return;
        }
        func_02010f74(&p, 0, 12);
        p.a                        = data_ov123_020dcc04->v0;
        p.b                        = data_ov123_020dcc04->v1;
        p.f0                       = func_ov123_020955a8;
        p.f1                       = func_ov123_02095568;
        data_ov123_020dcc04->state = 2;
        if (func_ov123_0208d634(&p) != 0) {
            return;
        }
        func_ov123_02095314(9, -6);
        return;
    }
    func_ov123_02095314(9, -4);
}
