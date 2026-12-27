#include "m2c.h"

M2C_UNK func_02025d3c(void *);                      /* extern */
M2C_UNK func_0205361c(void *);                      /* extern */
M2C_UNK func_020bf288(void *);                      /* extern */
extern M2C_UNK data_021749b8;
extern M2C_UNK data_021825a8;

void *func_02052f0c(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021825a8;
    temp_r0                        = M2C_FIELD(arg0, void ***, 0x1E74);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x1E38) = &data_021749b8;
    func_02025d3c(arg0 + 0x1E38);
    func_0205361c(arg0);
    func_020bf288(arg0);
    return arg0;
}
