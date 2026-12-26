void func_ov004_020b8df8(void *o);
extern char data_ov004_020cee9c[];
extern void *data_ov004_020cf9ec[3];
extern void *data_ov004_020cf9f8;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd2a0(void) {
    func_ov004_020b8df8(&data_ov004_020cf9ec[3]);
    data_ov004_020cf9f8 = data_ov004_020cee9c;
}
