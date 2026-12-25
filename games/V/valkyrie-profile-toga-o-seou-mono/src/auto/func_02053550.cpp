/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void v();
};
struct VC2 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void func_0204e410(...);
extern M2C_UNK data_0209fb58;
extern M2C_UNK data_0209fc4c;
extern M2C_UNK data_0209fe7c;

M2C_UNK **func_02053550(M2C_UNK **arg0) {
    *arg0 = &data_0209fc4c;
    ((VC2 *) (arg0))->v();
    *arg0 = &data_0209fe7c;
    ((VC1 *) (arg0))->v();
    *arg0 = &data_0209fb58;
    ((VC0 *) (arg0))->v();
    func_0204e410(arg0);
    return (M2C_UNK **) (arg0);
}
}
