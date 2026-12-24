/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();       /* extern */
M2C_UNK func_020545dc();                  /* extern */
M2C_UNK func_020b4840();                   /* extern */
extern M2C_UNK data_021ec68c;
extern M2C_UNK data_027e0154;
extern M2C_UNK data_ov148_02238b08;

M2C_UNK **func_ov148_02234f3c(M2C_UNK **arg0) {
    *arg0 = &data_ov148_02238b08;
    func_020b4840(&data_021ec68c);
    func_020545dc(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
