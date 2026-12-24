/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020f5250[];
extern u8 data_020f5258[];
extern u8 data_020f5260[];
extern u8 data_020f5268[];
extern u8 data_020f5270[];
extern u8 data_020f5278[];
extern u8 data_020f5280[];
extern u8 data_020f5288[];
extern u8 data_020f5290[];
extern u8 data_020f5298[];
extern u8 data_020f52a0[];
extern u8 data_020f52a8[];
extern u8 data_020f52b8[];
extern u8 data_020f52c0[];
extern u8 data_020f52c8[];
extern u8 data_020f52d0[];
extern u8 data_020f52d8[];
extern u8 data_020f52e0[];
extern u8 data_020f52e8[];
extern u8 data_020f52f0[];
extern u8 data_020f52f8[];
extern u8 data_020f5300[];
extern u8 data_020f5308[];
extern u8 data_020f5310[];
extern u8 data_020f5318[];
extern u8 data_020f5320[];
extern u8 data_020f5328[];
extern u8 data_020f5330[];
extern u8 data_020f5338[];
extern u8 data_020f5340[];
extern u8 data_020f5348[];
extern u8 data_020f5350[];
extern u8 data_020f5358[];
extern u8 data_020f5360[];
extern u8 data_020f5368[];
extern u8 data_020f5370[];
extern u8 data_020f5378[];
extern u8 data_020f5380[];
extern u8 data_020f5388[];
extern u8 data_020f5398[];
extern u8 data_020f53a0[];
extern u8 data_020f53a8[];
extern u8 data_020f53b0[];
extern u8 data_020f53b8[];
extern u8 data_020f53c0[];
extern u8 data_020f53c8[];
extern u8 data_020f53d0[];
extern u8 data_020f53d8[];
extern u8 data_020f53e0[];
extern u8 data_020f53e8[];
extern u8 data_020f53f0[];
extern u8 data_020f53f8[];
extern u8 data_020f5400[];
extern u8 data_020f5408[];
extern u8 data_020f5410[];
extern u8 data_020f5418[];
extern u8 data_020f5420[];
extern u8 data_020f5428[];
extern u8 data_020f5430[];
extern u8 data_020f5438[];
extern u8 data_020f5440[];
extern u8 data_020f5448[];
extern u8 data_020f5450[];
extern u8 data_020f5458[];
extern u8 data_020f5460[];
extern u8 data_020f5468[];
extern u8 data_020f5470[];
extern u8 data_020f5478[];
extern u8 data_020f5480[];
extern u8 data_020f5488[];
extern u8 data_020f5490[];
extern u8 data_020f5498[];
extern u8 data_020f54a0[];
extern u8 data_020f54a8[];
extern u8 data_020f54b0[];
extern u8 data_020f54b8[];
extern u8 data_020f54c0[];
extern u8 data_020f54c8[];
extern u8 data_020f54d0[];
extern u8 data_020f54d8[];
extern u8 data_020f54e0[];
extern u8 data_020f54e8[];
extern u8 data_020f54f0[];
extern u8 data_020f54f8[];
extern u8 data_020f5500[];
extern u8 data_020f5510[];
extern u8 data_020f5518[];
extern u8 data_020f5520[];

u32 data_020f561c[1]  = {(u32) &data_020f54e8};
u32 data_020f5620[87] = {
    (u32) &data_020f54e0, (u32) &data_020f54d8, (u32) &data_020f54d0, (u32) &data_020f54c8, (u32) &data_020f54c0,
    (u32) &data_020f54b8, (u32) &data_020f54b0, (u32) &data_020f54a8, (u32) &data_020f54a0, (u32) &data_020f5498,
    (u32) &data_020f5490, (u32) &data_020f5488, (u32) &data_020f5480, (u32) &data_020f5478, (u32) &data_020f5330,
    (u32) &data_020f5468, (u32) &data_020f5460, (u32) &data_020f5458, (u32) &data_020f5450, (u32) &data_020f5448,
    (u32) &data_020f5440, (u32) &data_020f5438, (u32) &data_020f5430, (u32) &data_020f5428, (u32) &data_020f5420,
    (u32) &data_020f53f8, (u32) &data_020f5400, (u32) &data_020f5418, (u32) &data_020f5470, (u32) &data_020f54f8,
    (u32) &data_020f5500, (u32) &data_020f53e8, (u32) &data_020f53e0, (u32) &data_020f53d8, (u32) &data_020f53d0,
    (u32) &data_020f53c8, (u32) &data_020f53c0, (u32) &data_020f53b8, (u32) &data_020f53b0, (u32) &data_020f5250,
    (u32) &data_020f53a0, (u32) &data_020f5398, (u32) &data_020f52c0, (u32) &data_020f5388, (u32) &data_020f5380,
    (u32) &data_020f5378, (u32) &data_020f5270, (u32) &data_020f5368, (u32) &data_020f5360, (u32) &data_020f5358,
    (u32) &data_020f5350, (u32) &data_020f5348, (u32) &data_020f5340, (u32) &data_020f5338, (u32) &data_020f5298,
    (u32) &data_020f5328, (u32) &data_020f5320, (u32) &data_020f5308, (u32) &data_020f5310, (u32) &data_020f53f0,
    (u32) &data_020f5408, (u32) &data_020f54f0, (u32) &data_020f5510, (u32) &data_020f52e8, (u32) &data_020f52e0,
    (u32) &data_020f52d8, (u32) &data_020f52d0, (u32) &data_020f53a8, (u32) &data_020f5258, (u32) &data_020f52b8,
    (u32) &data_020f5278, (u32) &data_020f52a8, (u32) &data_020f52a0, (u32) &data_020f5290, (u32) &data_020f52f0,
    (u32) &data_020f5300, (u32) &data_020f5318, (u32) &data_020f5410, (u32) &data_020f5518, (u32) &data_020f5268,
    (u32) &data_020f5260, (u32) &data_020f52c8, (u32) &data_020f5280, (u32) &data_020f5288, (u32) &data_020f52f8,
    (u32) &data_020f5370, (u32) &data_020f5520};
