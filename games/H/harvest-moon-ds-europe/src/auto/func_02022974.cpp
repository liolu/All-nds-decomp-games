#include "m2c.h"
class VC0 {
public:
    virtual void v0();
};
extern "C" {
void func_02022974(s8 *arg0) {
    ((VC0 *) (arg0 + 0x61C))->v0();
}
}
