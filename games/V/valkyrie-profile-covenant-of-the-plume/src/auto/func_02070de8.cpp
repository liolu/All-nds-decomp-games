/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void v(s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual s32 v(s32);
};
extern "C" {
s32 func_02000e80(s32);
extern s8 *data_020b8b98;

void func_02070de8(s8 *arg0) {
    s8 *end;
    s8 *node;
    s32 step;
    s32 rate;
    s32 pos;
    s32 cnt;
    s32 limit;

    limit = M2C_FIELD(data_020b8b98, s32 *, 0x68);
    rate  = M2C_FIELD(data_020b8b98, s32 *, 0x5C);
    if (limit == 0) {
        return;
    }
    node = (s8 *) M2C_FIELD(arg0, s8 **, 0xC);
    end  = arg0 + 4;
    if (node == end) {
        return;
    }
    cnt = rate << 0xC;
    do {
        if (M2C_FIELD(node, s32 *, 0x100) != 0) {
            step = func_02000e80(cnt);
            pos  = M2C_FIELD(node, s32 *, 0xFC);
            goto test;
        body:
            ((VC1 *) node)->v(step);
            pos += step;
        test:
            if (pos < M2C_FIELD(node, s32 *, 0xF8)) {
                goto body;
            }
            if (pos >= M2C_FIELD(node, s32 *, 0x100)) {
                goto body;
            }
            M2C_FIELD(node, s32 *, 0xFC) = pos;
            if (pos >= M2C_FIELD(node, s32 *, 0xF8)) {
                M2C_FIELD(node, s32 *, 0xFC) = 0;
            }
            M2C_FIELD(node, s32 *, 0x100) = 0;
        }
        ((VC0 *) node)->v(limit);
        node = (s8 *) M2C_FIELD(node, s8 **, 8);
    } while (node != end);
}
}
