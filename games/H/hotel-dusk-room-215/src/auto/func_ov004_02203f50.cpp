/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov004_02203f50 -> func_ov004_021fccdc */
/* func_ov004_02203f50: this-adjusting thunk (this -= 12) of the override func_ov004_021fccdc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov004_021fccdc(void);

struct ThunkB0_ov004_02203f50 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov004_02203f50 {
    virtual void Target();
};
struct Thunk_ov004_02203f50 : ThunkB0_ov004_02203f50, ThunkB1_ov004_02203f50 {
    virtual void Key();
    void Target();
};

void Thunk_ov004_02203f50::Key() {}
