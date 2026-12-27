/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u16 a;
    u16 b;
} S;
void func_0209b6d0(S *);
void func_020ad070(u16 arg0) {
    S s;
    S *p            = &s;
    p->a            = 0;
    ((u16 *) &s)[0] = arg0;
    p->b            = 0;
    func_0209b6d0(p);
}
