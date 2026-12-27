/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_0206af04[];
extern u8 func_0208ea24[];
extern u8 func_0208ea2c[];
extern u8 func_020a97e8[];
extern u8 func_020a984c[];
extern u8 func_020a98e4[];
extern u8 func_020a9934[];
extern u8 func_020a9964[];
extern u8 func_020a99a0[];
extern u8 func_020a99d0[];
extern u8 func_020a9a28[];
extern u8 func_020a9a58[];
extern u8 func_020a9ab0[];
extern u8 func_020a9ae8[];
extern u8 func_020a9b28[];
extern u8 func_020a9b60[];
extern u8 func_020a9ba8[];
extern u8 func_020a9bd8[];
extern u8 func_020a9c18[];
extern u8 func_020a9c50[];
extern u8 func_020a9c8c[];
extern u8 func_020aa1e4[];
extern u8 func_020aa24c[];
extern u8 func_020aa2bc[];
extern u8 func_020aa2ec[];
extern u8 func_020aa330[];
extern u8 func_020aa47c[];
extern u8 func_020aa6f8[];
extern u8 func_020aa720[];
extern u8 func_020aa748[];
extern u8 func_020aa77c[];
extern u8 func_020aa7b4[];
extern u8 func_020aa7ec[];
extern u8 func_020aa82c[];
extern u8 func_020aa864[];
extern u8 func_020aa8a4[];
extern u8 func_020aa8dc[];
extern u8 func_020aa91c[];
extern u8 func_020aa954[];
extern u8 func_020aa994[];
extern u8 func_020aa9cc[];
extern u8 func_020aaa0c[];
extern u8 func_020aaa3c[];
extern u8 func_020aaa90[];
extern u8 func_020aaac0[];
extern u8 func_020aab14[];
extern u8 func_020aab44[];
extern u8 func_020aab94[];
extern u8 func_020aabc4[];
extern u8 func_020aac08[];
extern u8 func_020aac38[];
extern u8 func_020aac78[];
extern u8 func_020aad14[];
extern u8 func_020aad44[];
extern u8 func_020aad84[];
extern u8 func_020aadb4[];
extern u8 func_020aaff8[];
extern u8 func_020ab00c[];
extern u8 func_020ab010[];
extern u8 func_020ab024[];
extern u8 func_020ab028[];
extern u8 func_020ab03c[];
extern u8 func_020ab040[];
extern u8 func_020ab054[];
extern u8 func_020ab15c[];
extern u8 func_020ab164[];
extern u8 func_020ab16c[];
extern u8 func_020ab174[];
extern u8 func_020ab17c[];
extern u8 func_020ab184[];
extern u8 func_020ab18c[];
extern u8 func_020ab190[];
extern u8 func_020ab198[];
extern u8 func_020ab1a0[];
extern u8 func_020ab1a4[];
extern u8 func_020ab1a8[];
extern u8 func_020ab1b0[];
extern u8 func_020ab1b4[];
extern u8 func_020ab1d4[];
extern u8 func_020ab1dc[];
extern u8 func_020ab1e0[];
extern u8 func_020ab1e8[];
extern u8 func_020ab1f0[];
extern u8 func_020ab1f4[];
extern u8 func_020ab1fc[];
extern u8 func_020ab200[];
extern u8 func_020ab208[];
extern u8 func_020ab20c[];
extern u8 func_020ab214[];
extern u8 func_020ab218[];
extern u8 func_020ab220[];
extern u8 func_020ab224[];

u32 data_021944b4[69]  = {(u32) &func_020ab00c, (u32) &func_020aaff8, (u32) &func_020ab1d4,
                          (u32) &func_020a984c, (u32) &func_020a9934, (u32) &func_020a9ab0,
                          (u32) &func_020a9ae8, (u32) &func_020a9b28, (u32) &func_020a9b60,
                          (u32) &func_020a9a28, (u32) &func_020a9a58, (u32) &func_020ab15c,
                          (u32) &func_020ab164, (u32) &func_020a9c18, (u32) &func_020a9c50,
                          (u32) &func_020ab16c, (u32) &func_020aa7b4, (u32) &func_020aa748,
                          (u32) &func_020ab1e8, (u32) &func_020aa1e4, (u32) &func_020aa24c,
                          (u32) &func_020aa47c, (u32) &func_020aa2bc, (u32) &func_020ab174,
                          (u32) &func_020ab17c, (u32) &func_020ab184, (u32) &func_020ab18c,
                          (u32) &func_020aa2ec, (u32) &func_020a9964, (u32) &func_020aa77c,
                          (u32) &func_020aa7ec, (u32) &func_020ab1f0, (u32) &func_020aa6f8,
                          (u32) &func_020aa720, (u32) &func_020aa82c, (u32) &func_020aa864,
                          (u32) &func_020ab1f4, (u32) &func_020ab1fc, (u32) &func_020aa91c,
                          (u32) &func_020aa954, (u32) &func_020aa994, (u32) &func_020aa9cc,
                          (u32) &func_020a99a0, (u32) &func_020a99d0, (u32) &func_020a98e4,
                          (u32) &func_020aaa0c, (u32) &func_020aaa3c, (u32) &func_020aaa90,
                          (u32) &func_020aaac0, (u32) &func_020aab14, (u32) &func_020aab44,
                          (u32) &func_020aab94, (u32) &func_020aabc4, (u32) &func_020a9c8c,
                          (u32) &func_020ab190, (u32) &func_020ab198, (u32) &func_020ab1a0,
                          (u32) &func_020ab1a4, (u32) &func_020ab1a8, (u32) &func_020ab1b0,
                          (u32) &func_020aac08, (u32) &func_020aac38, (u32) &func_020aac78,
                          (u32) &func_020aad14, (u32) &func_020aad44, (u32) &func_020aad84,
                          (u32) &func_020aadb4, 0x00000000,           0x00000000};
u32 data_021945c8[207] = {(u32) &func_020ab024, (u32) &func_020ab010, (u32) &func_020ab1d4,
                          (u32) &func_020a97e8, (u32) &func_020a9934, (u32) &func_020a9ab0,
                          (u32) &func_020a9ae8, (u32) &func_020a9b28, (u32) &func_020a9b60,
                          (u32) &func_020a9a28, (u32) &func_020a9a58, (u32) &func_020ab15c,
                          (u32) &func_020ab164, (u32) &func_0206af04, (u32) &func_0208ea24,
                          (u32) &func_020ab16c, (u32) &func_020aa7b4, (u32) &func_020aa748,
                          (u32) &func_020a9ba8, (u32) &func_020aa1e4, (u32) &func_020aa24c,
                          (u32) &func_020aa330, (u32) &func_020aa2bc, (u32) &func_020ab174,
                          (u32) &func_020ab17c, (u32) &func_020ab184, (u32) &func_020ab18c,
                          (u32) &func_020aa2ec, (u32) &func_020a9964, (u32) &func_020aa77c,
                          (u32) &func_020aa7ec, (u32) &func_020a9bd8, (u32) &func_020aa6f8,
                          (u32) &func_020aa720, (u32) &func_020aa82c, (u32) &func_020aa864,
                          (u32) &func_020aa8a4, (u32) &func_020aa8dc, (u32) &func_020aa91c,
                          (u32) &func_020aa954, (u32) &func_020aa994, (u32) &func_020aa9cc,
                          (u32) &func_020a99a0, (u32) &func_020a99d0, (u32) &func_020a98e4,
                          (u32) &func_020aaa0c, (u32) &func_020aaa3c, (u32) &func_020aaa90,
                          (u32) &func_020aaac0, (u32) &func_020aab14, (u32) &func_020aab44,
                          (u32) &func_020aab94, (u32) &func_020aabc4, (u32) &func_020ab224,
                          (u32) &func_020ab190, (u32) &func_020ab198, (u32) &func_020ab1a0,
                          (u32) &func_020ab1a4, (u32) &func_020ab1a8, (u32) &func_020ab1b0,
                          (u32) &func_020aac08, (u32) &func_020aac38, (u32) &func_020aac78,
                          (u32) &func_020aad14, (u32) &func_020aad44, (u32) &func_020aad84,
                          (u32) &func_020aadb4, 0x00000000,           0x00000000,
                          (u32) &func_020ab03c, (u32) &func_020ab028, (u32) &func_020ab1d4,
                          0x00000000,           (u32) &func_020a9934, (u32) &func_020a9ab0,
                          (u32) &func_020a9ae8, (u32) &func_020a9b28, (u32) &func_020a9b60,
                          (u32) &func_020a9a28, (u32) &func_020a9a58, (u32) &func_020ab15c,
                          (u32) &func_020ab164, (u32) &func_0206af04, (u32) &func_0208ea24,
                          (u32) &func_020ab16c, (u32) &func_020aa7b4, (u32) &func_020aa748,
                          (u32) &func_020ab1e8, (u32) &func_020aa1e4, (u32) &func_020aa24c,
                          (u32) &func_020ab1b4, (u32) &func_020aa2bc, (u32) &func_020ab174,
                          (u32) &func_020ab17c, (u32) &func_020ab184, (u32) &func_020ab18c,
                          (u32) &func_020aa2ec, (u32) &func_020a9964, (u32) &func_020aa77c,
                          (u32) &func_020aa7ec, (u32) &func_020ab1f0, (u32) &func_020aa6f8,
                          (u32) &func_020aa720, (u32) &func_020aa82c, (u32) &func_020aa864,
                          (u32) &func_020ab1f4, (u32) &func_020ab1fc, (u32) &func_020aa91c,
                          (u32) &func_020aa954, (u32) &func_020aa994, (u32) &func_020aa9cc,
                          (u32) &func_020a99a0, (u32) &func_020a99d0, (u32) &func_020a98e4,
                          (u32) &func_020aaa0c, (u32) &func_020aaa3c, (u32) &func_020aaa90,
                          (u32) &func_020aaac0, (u32) &func_020aab14, (u32) &func_020aab44,
                          (u32) &func_020aab94, (u32) &func_020aabc4, (u32) &func_020ab224,
                          (u32) &func_020ab190, (u32) &func_020ab198, (u32) &func_020ab1a0,
                          (u32) &func_020ab1a4, (u32) &func_020ab1a8, (u32) &func_020ab1b0,
                          (u32) &func_020aac08, (u32) &func_020aac38, (u32) &func_020aac78,
                          (u32) &func_020aad14, (u32) &func_020aad44, (u32) &func_020aad84,
                          (u32) &func_020aadb4, 0x00000000,           0x00000000,
                          (u32) &func_020ab054, (u32) &func_020ab040, (u32) &func_020ab1d4,
                          0x00000000,           (u32) &func_020a9934, (u32) &func_0208ea2c,
                          (u32) &func_020ab1dc, (u32) &func_020a9b28, (u32) &func_020a9b60,
                          (u32) &func_020a9a28, (u32) &func_020a9a58, (u32) &func_020ab1e0,
                          (u32) &func_020ab164, (u32) &func_0206af04, (u32) &func_0208ea24,
                          (u32) &func_020ab16c, (u32) &func_020aa7b4, (u32) &func_020aa748,
                          (u32) &func_020ab1e8, (u32) &func_020aa1e4, (u32) &func_020aa24c,
                          (u32) &func_020ab1b4, (u32) &func_020aa2bc, (u32) &func_020ab174,
                          (u32) &func_020ab17c, (u32) &func_020ab184, (u32) &func_020ab18c,
                          (u32) &func_020aa2ec, (u32) &func_020a9964, (u32) &func_020aa77c,
                          (u32) &func_020aa7ec, (u32) &func_020ab1f0, (u32) &func_020aa6f8,
                          (u32) &func_020aa720, (u32) &func_020aa82c, (u32) &func_020aa864,
                          (u32) &func_020ab1f4, (u32) &func_020ab1fc, (u32) &func_020ab200,
                          (u32) &func_020ab208, (u32) &func_020ab20c, (u32) &func_020ab214,
                          (u32) &func_020a99a0, (u32) &func_020a99d0, (u32) &func_020a98e4,
                          (u32) &func_020aaa0c, (u32) &func_020aaa3c, (u32) &func_020aaa90,
                          (u32) &func_020aaac0, (u32) &func_020ab218, (u32) &func_020ab220,
                          (u32) &func_020aab94, (u32) &func_020aabc4, (u32) &func_020ab224,
                          (u32) &func_020ab190, (u32) &func_020ab198, (u32) &func_020ab1a0,
                          (u32) &func_020ab1a4, (u32) &func_020ab1a8, (u32) &func_020ab1b0,
                          (u32) &func_020aac08, (u32) &func_020aac38, (u32) &func_020aac78,
                          (u32) &func_020aad14, (u32) &func_020aad44, (u32) &func_020aad84,
                          (u32) &func_020aadb4, 0x00000000,           0x00000000};
