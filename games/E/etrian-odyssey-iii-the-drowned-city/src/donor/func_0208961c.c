/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Unk03b988_Unk_03b9b8 from https://github.com/watamelonman/smtsj-decomp src/game/unit_0203b988.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
extern int func_02076de4();
extern int func_02076f74();
extern int func_020b00bc();
u32 func_0208961c(void) {
    u16 value;
    value = func_02076de4(0);
    func_020b00bc(value);
    func_02076f74();
    return 1;
}
