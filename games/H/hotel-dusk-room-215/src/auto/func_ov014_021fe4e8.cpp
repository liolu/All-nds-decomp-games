/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov014_021fe4e8 -> func_ov014_021fcba0 */
/* func_ov014_021fe4e8: this-adjusting thunk (this -= 12) of the override func_ov014_021fcba0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov014_021fcba0(void);

struct ThunkB0_ov014_021fe4e8 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov014_021fe4e8 {
    virtual void Target();
};
struct Thunk_ov014_021fe4e8 : ThunkB0_ov014_021fe4e8, ThunkB1_ov014_021fe4e8 {
    virtual void Key();
    void Target();
};

void Thunk_ov014_021fe4e8::Key() {}
