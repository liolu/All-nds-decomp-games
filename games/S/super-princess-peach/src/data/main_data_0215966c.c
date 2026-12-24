#include "m2c.h"
extern u8 data_0214f510[];
extern u8 data_0214f520[];
extern u8 data_0214f530[];
extern u8 data_0214f540[];
extern u8 data_0214f550[];
extern u8 data_0214f560[];
extern u8 data_0214f570[];
extern u8 data_0214f580[];
extern u8 data_0214f594[];
extern u8 data_0214f5a8[];
extern u8 data_0214f5bc[];
extern u8 data_0214f5d0[];
extern u8 data_0214f5e4[];
extern u8 data_0214f5f8[];
extern u8 data_0214f60c[];
extern u8 data_0214f620[];
extern u8 data_0214f634[];
extern u8 data_0214f648[];
extern u8 data_0214f65c[];
extern u8 data_0214f670[];
extern u8 data_0214f684[];
extern u8 data_0214f69c[];
extern u8 data_0214f6b4[];
extern u8 data_0214f6cc[];
extern u8 data_0214f6e4[];
extern u8 data_0214f6fc[];
extern u8 data_0214f714[];
extern u8 data_0214f72c[];
extern u8 data_0214f748[];
extern u8 data_0214f764[];
extern u8 data_0214f780[];
extern u8 data_0214f79c[];
extern u8 data_0214f7b8[];
extern u8 data_0214f7d4[];
extern u8 func_0207ec70[];
extern u8 func_0207ecc0[];
extern u8 func_02001c74[];
extern u8 func_0207ec90[];
extern u8 func_0207ec80[];
extern u8 func_02001c00[];
extern u8 func_02014728[];
extern u8 func_0207ecb0[];
extern u8 func_0207eca0[];
extern u8 func_02001fb4[];
extern u8 func_0207444c[];
extern u8 func_02073490[];
extern u8 func_02012290[];
extern u8 func_02073e30[];
extern u8 func_0201229c[];
extern u8 func_020122d8[];
extern u8 func_020142b8[];
extern u8 func_020122e8[];
extern u8 func_02012318[];
extern u8 func_02012340[];
extern u8 func_02012368[];
extern u8 func_020741ec[];
extern u8 func_020123a4[];
extern u8 func_02012420[];
extern u8 func_02014144[];
extern u8 func_0201247c[];
extern u8 func_020124ac[];
extern u8 func_02012570[];
extern u8 func_02012604[];
extern u8 func_020126bc[];
extern u8 func_0201276c[];
extern u8 func_02081504[];
extern u8 func_0207e404[];
extern u8 func_020127e8[];
extern u8 func_02012810[];
extern u8 func_02012838[];
extern u8 func_0201285c[];
extern u8 func_02012884[];
extern u8 func_020128ac[];
extern u8 func_02012910[];
extern u8 func_02012938[];
extern u8 func_02012960[];
extern u8 func_020129b4[];
extern u8 func_020129fc[];
extern u8 func_02012a44[];
extern u8 func_02012a8c[];
extern u8 func_02012ad4[];
extern u8 func_02012b1c[];
extern u8 func_02012b58[];
extern u8 func_02012b94[];
extern u8 func_02012bc0[];
extern u8 func_02012bec[];
extern u8 func_02012c18[];
extern u8 func_02012c70[];
extern u8 func_02011c04[];
extern u8 func_02012ccc[];
extern u8 func_02011e18[];
extern u8 func_02012c7c[];
extern u8 func_02012ca4[];
extern u8 func_02081ab0[];
extern u8 func_020733e0[];
extern u8 func_02081a88[];
extern u8 func_0207348c[];
extern u8 func_02081a0c[];
extern u8 func_020819d0[];
extern u8 func_020814b0[];
extern u8 func_02019d54[];
extern u8 func_02076554[];
extern u8 func_02076518[];
extern u8 func_02076600[];
extern u8 func_0207e410[];
extern u8 func_02078d48[];
extern u8 func_02078cc0[];
u32 data_0215966c[73] = {
    (u32) &func_0207ecc0, (u32) &func_0207ec70, (u32) &func_02001c74, (u32) &func_0207ec90, (u32) &func_0207ec80,
    (u32) &func_02001c00, (u32) &func_02014728, (u32) &func_0207ecb0, (u32) &func_0207eca0, (u32) &func_02001fb4,
    (u32) &func_0207444c, (u32) &func_02073490, (u32) &func_02012290, (u32) &func_02073e30, (u32) &func_0201229c,
    (u32) &func_020122d8, (u32) &func_020142b8, (u32) &func_020122e8, (u32) &func_02012318, (u32) &func_02012340,
    (u32) &func_02012368, (u32) &func_020741ec, (u32) &func_020123a4, (u32) &func_02012420, (u32) &func_02014144,
    (u32) &func_0201247c, (u32) &func_020124ac, (u32) &func_02012570, (u32) &func_02012604, (u32) &func_020126bc,
    (u32) &func_0201276c, (u32) &func_02081504, (u32) &func_0207e404, (u32) &func_020127e8, (u32) &func_02012810,
    (u32) &func_02012838, (u32) &func_0201285c, (u32) &func_02012884, (u32) &func_020128ac, (u32) &func_02012910,
    (u32) &func_02012938, (u32) &func_02012960, (u32) &func_020129b4, (u32) &func_020129fc, (u32) &func_02012a44,
    (u32) &func_02012a8c, (u32) &func_02012ad4, (u32) &func_02012b1c, (u32) &func_02012b58, (u32) &func_02012b94,
    (u32) &func_02012bc0, (u32) &func_02012bec, (u32) &func_02012c18, (u32) &func_02012c70, (u32) &func_02011c04,
    (u32) &func_02012ccc, (u32) &func_02011e18, (u32) &func_02012c7c, (u32) &func_02012ca4, (u32) &func_02081ab0,
    (u32) &func_020733e0, (u32) &func_02081a88, (u32) &func_0207348c, (u32) &func_02081a0c, (u32) &func_020819d0,
    (u32) &func_020814b0, (u32) &func_02019d54, (u32) &func_02076554, (u32) &func_02076518, (u32) &func_02076600,
    (u32) &func_0207e410, (u32) &func_02078d48, (u32) &func_02078cc0};
