/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov024_022034cc -> func_ov024_021fcc08 */
/* func_ov024_022034cc: this-adjusting thunk (this -= 12) of the override func_ov024_021fcc08 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov024_021fcc08(void);

struct ThunkB0_ov024_022034cc {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov024_022034cc {
    virtual void Target();
};
struct Thunk_ov024_022034cc : ThunkB0_ov024_022034cc, ThunkB1_ov024_022034cc {
    virtual void Key();
    void Target();
};

void Thunk_ov024_022034cc::Key() {}
