/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02056c6c from https://github.com/dothacktranslate/okamiden-decomp src/nonmatching/func_02056c6c.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned char undefined1;
typedef unsigned int undefined4;
extern int func_02095f1c();
extern int func_020925d8();
void func_020925a4(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)

{
    undefined1 auStack_3c[48];
    undefined4 uStack_c;

    uStack_c = param_4;
    func_020925d8(auStack_3c, param_1, 0, 0, 0);
    func_02095f1c(auStack_3c);
    return;
}
