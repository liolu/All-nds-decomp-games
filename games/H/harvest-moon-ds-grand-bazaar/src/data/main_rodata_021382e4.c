/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02149220[];
extern u8 data_0214922c[];
extern u8 data_0214923c[];
extern u8 data_02149248[];
extern u8 data_02149258[];
extern u8 data_02149264[];
extern u8 data_02149274[];
extern u8 data_02149284[];
extern u8 data_02149290[];
extern u8 data_0214929c[];
extern u8 data_021492a8[];
extern u8 data_021492b4[];
extern u8 data_021492c0[];
extern u8 data_021492cc[];
extern u8 data_021492d8[];
extern u8 data_021492e8[];
extern u8 data_021492fc[];
extern u8 data_02149308[];
extern u8 data_02149318[];
extern u8 data_0214932c[];
extern u8 data_02149338[];
extern u8 data_02149348[];
extern u8 data_0214935c[];
extern u8 data_02149370[];
extern u8 data_02149384[];
extern u8 data_02149390[];
extern u8 data_0214939c[];
extern u8 data_021493ac[];
extern u8 data_021493bc[];
extern u8 data_021493c8[];
extern u8 data_021493d4[];
extern u8 data_021493e4[];
extern u8 data_021493f0[];
extern u8 data_02149400[];
extern u8 data_02149410[];
extern u8 data_02149420[];
extern u8 data_0214942c[];
extern u8 data_0214943c[];
extern u8 data_02149448[];
extern u8 data_02149458[];
extern u8 data_02149468[];
extern u8 data_02149478[];
extern u8 data_02149488[];
extern u8 data_02149498[];
extern u8 data_021494a8[];
extern u8 data_021494b8[];
extern u8 data_021494cc[];
extern u8 data_021494e0[];
extern u8 data_021494ec[];
extern u8 data_021494f8[];
extern u8 data_0214950c[];
extern u8 data_0214951c[];
extern u8 data_02149528[];
extern u8 data_0214953c[];
extern u8 data_02149550[];
extern u8 data_02149560[];
extern u8 data_02149570[];
extern u8 data_02149580[];
extern u8 data_0214958c[];
extern u8 data_0214959c[];
extern u8 data_021495b0[];
extern u8 data_021495c0[];
extern u8 data_021495d0[];
extern u8 data_021495e0[];
extern u8 data_021495ec[];
extern u8 data_02149600[];
extern u8 data_02149610[];
extern u8 data_02149620[];
extern u8 data_02149634[];
extern u8 data_02149644[];
extern u8 data_02149654[];
extern u8 data_02149664[];
extern u8 data_02149678[];
extern u8 data_02149688[];
extern u8 data_02149698[];
extern u8 data_021496a4[];
extern u8 data_021496b4[];
extern u8 data_021496c0[];
extern u8 data_021496d0[];
extern u8 data_021496dc[];
extern u8 data_021496ec[];
extern u8 data_021496fc[];
extern u8 data_0214970c[];
extern u8 data_02149720[];
extern u8 data_02149734[];
extern u8 data_02149748[];
extern u8 data_02149750[];
extern u8 data_02149758[];
extern u8 data_02149760[];
extern u8 data_02149768[];
extern u8 data_02149770[];
extern u8 data_02149778[];
extern u8 func_02031c00[];
extern u8 func_02031c04[];
extern u8 func_02031c34[];
extern u8 func_02031c58[];
extern u8 func_02031c74[];
extern u8 func_02031d04[];
extern u8 func_02031d28[];
extern u8 func_02031d3c[];
extern u8 func_02031d80[];
extern u8 func_02031da4[];
extern u8 func_02031ddc[];
extern u8 func_02031e3c[];
extern u8 func_02031f74[];
extern u8 func_02032028[];
extern u8 func_0203202c[];
extern u8 func_02032098[];
extern u8 func_020322c4[];
extern u8 func_020324b0[];
extern u8 func_0203269c[];
extern u8 func_02032708[];
extern u8 func_02032b5c[];
extern u8 func_0203300c[];
extern u8 func_020332a8[];

const u32 data_021382e4[3] = {0x00000000, 0x00001000, 0x00000000};
const u32 data_021382f0[6] = {0x00000000, 0x00000000, 0xFFFFF000, 0x00000800, 0x00001000, 0x00000800};
const u32 data_02138308[8] = {0x656D6167, 0x79746D5F, 0x00006570, 0x00000000, 0x6D796E61, 0x68637461, 0x7365745F, 0x00000074};
const u32 data_02138328[115] = {
    (u32) &func_02031c00, (u32) &func_02031c04, (u32) &func_02031c34, (u32) &func_02031c58, (u32) &func_02031c74,
    (u32) &func_02031d04, (u32) &func_02031d28, (u32) &func_02031d3c, (u32) &func_02031d80, (u32) &func_02031da4,
    (u32) &func_02031ddc, (u32) &func_02031e3c, (u32) &func_02031f74, (u32) &func_02032028, (u32) &func_0203202c,
    (u32) &func_02032098, (u32) &func_020322c4, (u32) &func_020324b0, (u32) &func_0203269c, (u32) &func_02032708,
    (u32) &func_02032b5c, (u32) &func_0203300c, (u32) &func_020332a8, (u32) &data_02149220, (u32) &data_0214922c,
    (u32) &data_0214923c, (u32) &data_02149248, (u32) &data_02149258, (u32) &data_02149264, (u32) &data_02149274,
    (u32) &data_02149284, (u32) &data_02149290, (u32) &data_0214929c, (u32) &data_021492a8, (u32) &data_021492b4,
    (u32) &data_021492c0, (u32) &data_021492cc, (u32) &data_021492d8, (u32) &data_021492e8, (u32) &data_021492fc,
    (u32) &data_02149308, (u32) &data_02149318, (u32) &data_0214932c, (u32) &data_02149338, (u32) &data_02149348,
    (u32) &data_0214935c, (u32) &data_02149370, (u32) &data_02149384, (u32) &data_02149390, (u32) &data_0214939c,
    (u32) &data_021493ac, (u32) &data_021493bc, (u32) &data_021493c8, (u32) &data_021493d4, (u32) &data_021493e4,
    (u32) &data_021493f0, (u32) &data_02149400, (u32) &data_02149410, (u32) &data_02149420, (u32) &data_0214942c,
    (u32) &data_0214943c, (u32) &data_02149448, (u32) &data_02149458, (u32) &data_02149468, (u32) &data_02149478,
    (u32) &data_02149488, (u32) &data_02149498, (u32) &data_021494a8, (u32) &data_021494b8, (u32) &data_021494cc,
    (u32) &data_021494e0, (u32) &data_021494ec, (u32) &data_021494f8, (u32) &data_0214950c, (u32) &data_0214951c,
    (u32) &data_02149528, (u32) &data_0214953c, (u32) &data_02149550, (u32) &data_02149560, (u32) &data_02149570,
    (u32) &data_02149580, (u32) &data_0214958c, (u32) &data_0214959c, (u32) &data_021495b0, (u32) &data_021495c0,
    (u32) &data_021495d0, (u32) &data_021495e0, (u32) &data_021495ec, (u32) &data_02149600, (u32) &data_02149610,
    (u32) &data_02149620, (u32) &data_02149634, (u32) &data_02149644, (u32) &data_02149654, (u32) &data_02149664,
    (u32) &data_02149678, (u32) &data_02149688, (u32) &data_02149698, (u32) &data_021496a4, (u32) &data_021496b4,
    (u32) &data_021496c0, (u32) &data_021496d0, (u32) &data_021496dc, (u32) &data_021496ec, (u32) &data_021496fc,
    (u32) &data_0214970c, (u32) &data_02149720, (u32) &data_02149734, (u32) &data_02149748, (u32) &data_02149750,
    (u32) &data_02149758, (u32) &data_02149760, (u32) &data_02149768, (u32) &data_02149770, (u32) &data_02149778};
