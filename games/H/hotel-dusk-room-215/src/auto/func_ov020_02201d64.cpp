/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov020_02201d64 -> func_ov020_02201cf0 */
/* func_ov020_02201d64: this-adjusting thunk (this -= 680) of the override func_ov020_02201cf0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov020_02201cf0(void);

struct ThunkB0_ov020_02201d64 {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov020_02201d64 {
    virtual void Target();
};
struct Thunk_ov020_02201d64 : ThunkB0_ov020_02201d64, ThunkB1_ov020_02201d64 {
    virtual void Key();
    void Target();
};

void Thunk_ov020_02201d64::Key() {}
