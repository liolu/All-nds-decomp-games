/* compiler: 2.0/sp1p5 -pid */
/* func_0201aef0 from atama-de-do-kotencotenco/src/auto/func_0201aef0.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
extern void *_Z22__DecodeUnsignedNumberPcPm(void *, void *);
void func_02008d84(void *arg0, void *arg1) {
    s32 temp_r4;
    s32 temp_r5;
    s8 var_r0;
    s8 var_r2;
    s8 var_r2_2;
    u8 temp_r0;
    void *temp_r0_2;
    void *temp_r1;

    temp_r1 = (*( void **) ((s8 *) (arg1) + ( 4))) ;
    temp_r0 = (*( volatile u8 *) ((s8 *) (temp_r1) + ( 0))) ;
    temp_r4 = temp_r0 & 0x40;
    if (temp_r4 != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    (*( volatile s8 *) ((s8 *) (arg0) + ( 0x6B))) = var_r2;
    if (temp_r0 & 0x20) {
        var_r2_2 = 1;
    } else {
        var_r2_2 = 0;
    }
    temp_r5                              = temp_r0 & 0x80;
    (*( volatile s8 *) ((s8 *) (arg0) + ( 0x6A))) = var_r2_2;
    if (temp_r5 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    (*( volatile s8 *) ((s8 *) (arg0) + ( 0x6C))) = var_r0;
    (*( volatile u16 *) ((s8 *) (arg0) + ( 0x68))) = (u16) ((*( volatile u8 *) ((s8 *) (temp_r1) + ( 1))) * 0x10);
    (*( volatile u16 *) ((s8 *) (arg0) + ( 0x68))) = (u16) ((*( volatile u16 *) ((s8 *) (arg0) + ( 0x68))) | 0x4000);
    temp_r0_2                             = _Z22__DecodeUnsignedNumberPcPm(temp_r1 + 2, arg0 + 0x60);
    if (temp_r4 != 0) {
        _Z22__DecodeUnsignedNumberPcPm(temp_r0_2, arg0 + 0x64);
    }
    if (temp_r4 != 0) {
        if (temp_r5 != 0) {
            (*( volatile s32 *) ((s8 *) (arg0) + ( 0x18))) = (s32) (*( volatile s32 *) ((s8 *) (arg0) + ( 0x38))) ;
        } else {
            (*( volatile s32 *) ((s8 *) (arg0) + ( 0x18))) = (s32) (*( volatile s32 *) ((s8 *) (arg0) + ( 0x48))) ;
        }
        return;
    }
    (*( volatile s32 *) ((s8 *) (arg0) + ( 0x18))) = (s32) (*( volatile s32 *) ((s8 *) (arg0) + ( 0x14))) ;
}
