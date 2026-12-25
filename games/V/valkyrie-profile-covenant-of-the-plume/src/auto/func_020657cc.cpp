/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void v(s32);
};
struct VC1 {
    virtual void d0();
    virtual void v();
};
struct VC3 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual s32 v(s32);
};
struct VC5 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v(s32);
};
extern "C" {
s32 func_020657cc(s8 *arg0, s8 *arg1) {
    s8 *next;
    s8 *cur;

    cur = (s8 *) M2C_FIELD(arg0, s8 **, 0xC);
    if (cur != arg0 + 4) {
        do {
            next = (s8 *) M2C_FIELD(cur, s8 **, 8);
            ((VC5 *) arg0)->v((s32) cur);
            if (cur != 0) {
                ((VC1 *) cur)->v();
            }
            cur = next;
        } while (next != arg0 + 4);
    }
    cur = (s8 *) M2C_FIELD(arg1, s8 **, 0xC);
    if (cur != arg1 + 4) {
        do {
            s32 res = ((VC3 *) cur)->v((s32) cur);
            if (res == 0) {
                s8 *nq;
                s8 *q = (s8 *) M2C_FIELD(arg0, s8 **, 0xC);
                if (q != arg0 + 4) {
                    do {
                        nq = (s8 *) M2C_FIELD(q, s8 **, 8);
                        ((VC5 *) arg0)->v((s32) q);
                        if (q != 0) {
                            ((VC1 *) q)->v();
                        }
                        q = nq;
                    } while (nq != arg0 + 4);
                }
                return 0;
            }
            ((VC0 *) arg0)->v(res);
            cur = (s8 *) M2C_FIELD(cur, s8 **, 8);
        } while (cur != arg1 + 4);
    }
    return 1;
}
}
