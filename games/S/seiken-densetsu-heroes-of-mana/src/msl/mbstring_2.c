#include "m2c.h"
#include "system_state.h"

extern MSLLocale data_02037dcc;

void wctomb(s32 s, s32 wchar) {
    M2C_FIELD(((void *) data_02037dcc.ctype_cmpt_ptr), s32(**)(), 4)(s, wchar);
}
