/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov030_02204764 -> func_ov030_02200178 */
/* func_ov030_02204764: this-adjusting thunk (this -= 12) of the override func_ov030_02200178 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov030_02200178(void);

struct ThunkB0_ov030_02204764 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov030_02204764 {
    virtual void Target();
};
struct Thunk_ov030_02204764 : ThunkB0_ov030_02204764, ThunkB1_ov030_02204764 {
    virtual void Key();
    void Target();
};

void Thunk_ov030_02204764::Key() {}
