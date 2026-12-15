# Building Neuronal Networks with Perceptrons

![alt text](../images/003_001.png)

![alt text](../images/003_002.png)

![alt text](../images/003_003.png)

---

## Convergence

So let us discuss convergence in our Perceptrons.

So when discussing convergence we mean the mathematical definition of it.

```md
a sequence aₜ converges to a limit L if for every ε > 0 there's an N such that |aₜ − L| < ε for all t ≥ N.
```

So do we actually get convergence here?

We need to first define the sequence we want to test. In our case we mention convergence in relation to stopping criteria. Basically we want to know when to stop iterating throught the data in the training process.

One of the stopping criteria is to check that the `Loss` function is less than an $\epsilon$. This is not a convergence criteria but rather a way to check that the value is as small as we want it to be. We are not interested in proving that the `Loss` function converges in the mathetmatical way.

convergence is a property of the infinite exact sequence, proven by theorems. A stopping criterion is a finite test, with a specific ε, that is consistent with convergence but never proves it.


