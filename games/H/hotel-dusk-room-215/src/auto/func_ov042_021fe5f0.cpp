/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov042_021fe5f0 -> func_ov042_021fcbcc */
/* func_ov042_021fe5f0: this-adjusting thunk (this -= 672) of the override func_ov042_021fcbcc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov042_021fcbcc(void);

struct ThunkB0_ov042_021fe5f0 {
    virtual void Base0Key();
    char pad[668];
};
struct ThunkB1_ov042_021fe5f0 {
    virtual void Target();
};
struct Thunk_ov042_021fe5f0 : ThunkB0_ov042_021fe5f0, ThunkB1_ov042_021fe5f0 {
    virtual void Key();
    void Target();
};

void Thunk_ov042_021fe5f0::Key() {}
