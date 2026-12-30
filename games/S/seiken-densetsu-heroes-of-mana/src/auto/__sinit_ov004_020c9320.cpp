/* compiler: 2.0/sp1p5 -lang c++ */
#include "ov004_init.h"

#pragma define_section INIT ".init" \
                            ".init"

extern "C" __declspec(INIT) void __sinit_ov004_020c9320(void) {
    storage::data_ov004_020cabf0.values[0] = 0;
    storage::data_ov004_020cabf0.values[1] = 0;
    storage::data_ov004_020cabf0.values[2] = 0;
    __register_global_object(data_ov004_020cabfc, AikyoEffect_DestructManager, data_ov004_020cabf0.registration);
}
