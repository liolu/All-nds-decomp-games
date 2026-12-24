/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov024_0220350c -> func_ov024_02203468 */
/* func_ov024_0220350c: this-adjusting thunk (this -= 680) of the override func_ov024_02203468 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov024_02203468(void);

struct ThunkB0_ov024_0220350c {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov024_0220350c {
    virtual void Target();
};
struct Thunk_ov024_0220350c : ThunkB0_ov024_0220350c, ThunkB1_ov024_0220350c {
    virtual void Key();
    void Target();
};

void Thunk_ov024_0220350c::Key() {}
