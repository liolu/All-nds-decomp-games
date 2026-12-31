/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_027e0078[];
extern u8 data_027e0084[];
extern u8 data_027e0090[];
extern u8 data_027e009c[];
extern u8 data_027e00ac[];
extern u8 data_027e00bc[];
s32 func_02008b58();
s32 func_01ff85b8();
s32 _ZN12Cls_020242d0C1Ev();
void _ZN12Cls_01ff85fcD1Ev();
void _ZN12Cls_020242d0D1Ev();

#pragma define_section INIT ".init" ".init"

__declspec(INIT) void __sinit_0208cae8(void) {
    func_01ff85b8(data_027e009c);
    func_02008b58(data_027e009c, _ZN12Cls_01ff85fcD1Ev, data_027e0084);
    func_01ff85b8(data_027e00ac);
    func_02008b58(data_027e00ac, _ZN12Cls_01ff85fcD1Ev, data_027e0078);
    _ZN12Cls_020242d0C1Ev(data_027e00bc);
    func_02008b58(data_027e00bc, _ZN12Cls_020242d0D1Ev, data_027e0090);
}
