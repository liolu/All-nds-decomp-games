/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 CutFromPartner[];
extern u8 appearChild[];
extern u8 GetOkFromParent[];
extern u8 UpDateParamVSByParent[];
extern u8 UpDateParamVSByChild[];
extern u8 GetVSErrorByError_Link[];
extern u8 GetVSErrorByError_WireLessBad[];
extern u8 GetEndSelNoFromKO[];
extern u8 GetEndSelNoFromOYA[];

u32 data_ov000_02050488[9]  = {(u32) &appearChild,          (u32) &GetOkFromParent,        (u32) &UpDateParamVSByParent,
                               (u32) &UpDateParamVSByChild, (u32) &GetVSErrorByError_Link, (u32) &GetVSErrorByError_WireLessBad,
                               (u32) &GetEndSelNoFromKO,    (u32) &GetEndSelNoFromOYA,     (u32) &CutFromPartner};
u32 data_ov000_020504ac[11] = {0x270F0F00, 0x2710110E, 0x1A151514, 0x0E21151A, 0x0E110F0F, 0x1B1A102B,
                               0x1B1D1C0B, 0x1F1E1D1C, 0x14272120, 0x002F1818, 0x00000000};
