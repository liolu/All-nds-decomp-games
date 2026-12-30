#include "m2c.h"
#include "system_state.h"

extern MSLLocale data_02035f44;

void wctomb(s32 s, s32 wchar) {
    M2C_FIELD(((void *) data_02035f44.ctype_cmpt_ptr), s32(**)(), 4)(s, wchar);
}
