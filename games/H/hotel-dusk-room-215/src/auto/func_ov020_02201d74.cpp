/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov020_02201d74 -> func_ov020_02201cec */
/* func_ov020_02201d74: this-adjusting thunk (this -= 680) of the override func_ov020_02201cec in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov020_02201cec(void);

struct ThunkB0_ov020_02201d74 {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov020_02201d74 {
    virtual void Target();
};
struct Thunk_ov020_02201d74 : ThunkB0_ov020_02201d74, ThunkB1_ov020_02201d74 {
    virtual void Key();
    void Target();
};

void Thunk_ov020_02201d74::Key() {}
