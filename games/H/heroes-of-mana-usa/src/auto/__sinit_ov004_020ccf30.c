void ClassRegistry_Register(void *o);
extern char data_ov004_020cdcf0[];
extern void *data_ov004_020cf8dc[3];
extern void *data_ov004_020cf8e8;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020ccf30(void) {
    ClassRegistry_Register(&data_ov004_020cf8dc[3]);
    data_ov004_020cf8e8 = data_ov004_020cdcf0;
}
