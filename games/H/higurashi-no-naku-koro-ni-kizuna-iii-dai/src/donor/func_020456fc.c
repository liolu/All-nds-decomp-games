/* compiler: 2.0/sp1p5  */
/* func_020ec794 from resident-evil-deadly-silence/src/auto/func_020ec794.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
void func_020456fc(u8 *arg0, u8 *arg1) {
    u16 v;
    v                     = (u16) ((arg0[2] << 8) | arg0[3]);
    *(u16 *) (arg1 + 0xE) = v;
}
