/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 OSi_FreeStackAlloc[];
extern u8 __dec2num[];
extern u8 __ieee754_pow[];
extern u8 __rounddec[];
extern u8 __str2dec[];
extern u8 __strtoul[];
extern u8 __strtoull[];
extern u8 __ull2dec[];
extern u8 data_0202fd10[];
extern u8 data_0202fd18[];
extern u8 data_0202fd20[];
extern u8 data_0202fd28[];
extern u8 frexp[];
extern u8 MSL_StrToDouble[];
extern u8 atof[];
extern u8 strtoul[];
extern u8 strtol[];
extern u8 atol[];
extern u8 long2str__wide[];
extern u8 longlong2str__wide[];
extern u8 double2hex__wide[];
extern u8 float2str__wide[];
extern u8 __wpformatter[];
extern u8 __wStringWrite[];
extern u8 swprintf[];
extern u8 vswprintf[];
extern u8 floor[];
extern u8 __timesdec[];
extern u8 __two_exp[];
extern u8 __num2dec_internal[];
extern u8 __num2dec[];
extern u8 scalbn[];
extern u8 __sys_alloc[];
extern u8 MSL_SharedPtrHolderDtor[];
extern u8 MSL_IosBaseDtor[];
extern u8 MSL_IosBaseDeletingDtor[];
extern u8 MSL_DeletingDtorA[];
extern u8 MSL_DeletingDtorB[];
extern u8 MSL_SharedPtrGetDeleter[];
extern u8 MSL_SharedPtrArrayDispose[];
extern u8 ldexp[];
extern u8 pow[];
extern u8 wmemcpy[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_0202ffb0[117] = {(u32) &MSL_StrToDouble,
                                            0x000000E1,
                                            0x00500F00,
                                            (u32) &atof,
                                            0x00000011,
                                            0x00000000,
                                            (u32) &__strtoul,
                                            0x000003E9,
                                            0x0060FF00,
                                            (u32) &__strtoull,
                                            0x0000044D,
                                            0x0080FF00,
                                            (u32) &strtoul,
                                            0x00000099,
                                            0x00600300,
                                            (u32) &strtol,
                                            0x000000C9,
                                            0x00600300,
                                            (u32) &atol,
                                            0x00000015,
                                            0x00000000,
                                            (u32) &wmemcpy,
                                            0x00000011,
                                            0x00000000,
                                            (u32) &long2str__wide,
                                            0x00000251,
                                            0x0090FF20,
                                            (u32) &longlong2str__wide,
                                            0x000002E5,
                                            0x00A0FF20,
                                            (u32) &double2hex__wide,
                                            0x00000399,
                                            0x00F07F20,
                                            (u32) &float2str__wide,
                                            0x0000064C,
                                            (u32) &data_0202fd10,
                                            (u32) &__wpformatter,
                                            0x000008F0,
                                            (u32) &data_0202fd18,
                                            (u32) &__wStringWrite,
                                            0x00000041,
                                            0x00200300,
                                            (u32) &swprintf,
                                            0x00000029,
                                            0x00300020,
                                            (u32) &vswprintf,
                                            0x00000071,
                                            0x00300300,
                                            (u32) &__ieee754_pow,
                                            0x00001188,
                                            (u32) &data_0202fd20,
                                            (u32) &floor,
                                            0x000001C1,
                                            0x00603F20,
                                            (u32) &frexp,
                                            0x000000BD,
                                            0x00300120,
                                            (u32) &ldexp,
                                            0x0000024D,
                                            0x00300120,
                                            (u32) &pow,
                                            0x0000000D,
                                            0x00000000,
                                            (u32) &__rounddec,
                                            0x00000041,
                                            0x00200300,
                                            (u32) &__ull2dec,
                                            0x000000CD,
                                            0x0050FF00,
                                            (u32) &__timesdec,
                                            0x00000185,
                                            0x00D0FF00,
                                            (u32) &__str2dec,
                                            0x0000009D,
                                            0x00100000,
                                            (u32) &__two_exp,
                                            0x00000385,
                                            0x00B00300,
                                            (u32) &__num2dec_internal,
                                            0x00000181,
                                            0x00E01F00,
                                            (u32) &__num2dec,
                                            0x000000A9,
                                            0x00200300,
                                            (u32) &__dec2num,
                                            0x00000624,
                                            (u32) &data_0202fd28,
                                            (u32) &scalbn,
                                            0x0000002D,
                                            0x00200100,
                                            (u32) &__sys_alloc,
                                            0x00000019,
                                            0x00000000,
                                            (u32) &OSi_FreeStackAlloc,
                                            0x00000019,
                                            0x00000000,
                                            (u32) &MSL_SharedPtrHolderDtor,
                                            0x00000019,
                                            0x00100100,
                                            (u32) &MSL_IosBaseDtor,
                                            0x00000075,
                                            0x00300F00,
                                            (u32) &MSL_IosBaseDeletingDtor,
                                            0x0000007D,
                                            0x00300F00,
                                            (u32) &MSL_DeletingDtorA,
                                            0x00000015,
                                            0x00100100,
                                            (u32) &MSL_DeletingDtorB,
                                            0x00000015,
                                            0x00100100,
                                            (u32) &MSL_SharedPtrGetDeleter,
                                            0x00000029,
                                            0x00100100,
                                            (u32) &MSL_SharedPtrArrayDispose,
                                            0x00000011,
                                            0x00000000};
