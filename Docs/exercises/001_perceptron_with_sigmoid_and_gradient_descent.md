# perceptron with sigmoid and gradient descent

1. Build a perceptron that uses sigmoid as activation function.

2. Calculate the derivate of the sigmoid.

3. Train using gradient descent

---

Sigmoid

$$\sigma(z) = \frac{1}{1+e^{-z}}$$

Sigmoid derivate

$$\sigma'(z) = \frac{e^{-z}}{(1+e^{-z})^2}$$

Then

$$\sigma'(z) = \frac{1}{1+e^{-z}} (\frac{e^{-z}}{1+e^{-z}}) $$

$$\sigma'(z) = \sigma(z) (\frac{1}{1+e^{-z}} + \frac{e^{-z} - 1}{1+e^{-z}}) $$

$$\sigma'(z) = \sigma(z) (\frac{-1}{1+e^{-z}} + \frac{1 + e^{-z}}{1+e^{-z}}) $$

$$\sigma'(z) = \sigma(z) (\frac{1 + e^{-z}}{1+e^{-z}} - \frac{1}{1+e^{-z}}) $$

$$\sigma'(z) = \sigma(z) (1 - \sigma(z)) $$
