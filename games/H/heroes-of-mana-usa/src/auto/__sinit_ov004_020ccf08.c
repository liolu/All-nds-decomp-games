void func_ov004_020b8df8(void *o);
extern char data_ov004_020cdc30[];
extern void *data_ov004_020cf8d0[3];
extern void *data_ov004_020cf8dc;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020ccf08(void) {
    func_ov004_020b8df8(&data_ov004_020cf8d0[3]);
    data_ov004_020cf8dc = data_ov004_020cdc30;
}
