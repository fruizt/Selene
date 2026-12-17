# Exercise

We want to minimize the loss function (square error).

$$L = (\hat{y} - y)^2$$

So we will adjust the parameters ($w_i$) in the contrary direction to the gradient.

Therefore we need to calculate the partial derivate of the loss by each parameter.

---

We know that

$$z = \sum_{i=1}^{n} w_i * x_i + w_0$$

Which can also be seen as the dot product between the vectors $X$ and $W$ where

$$
X = \begin{pmatrix}
1 \\
x_1 \\
. \\
. \\
. \\
x_n
\end{pmatrix}
$$

and

$$
W = \begin{pmatrix}
w_0 \\
w_1 \\
. \\
. \\
. \\
w_n
\end{pmatrix}
$$

---

As the activation function is sigmoid then

$$\sigma(z) = \hat{y}$$

---

It is known that

$$\sigma(z) = \frac{1}{1+e^{-z}}$$

And

$$\sigma'(z) = \sigma(z)(1 - \sigma(z))$$

---

$$\sigma(z) = \frac{1}{1+e^{-z}}$$

$$\sigma(z) = \frac{1}{1+e^{-(\sum_{i=1}^{n} w_i * x_i + w_0)}}$$

$$\sigma(z) = (1+e^{-(\sum_{i=1}^{n} w_i * x_i + w_0)})^{-1}$$

$$\sigma(z) = (1+e^{-(1* w_0 + x_1 * w_1 + x_2 * w_2 + ... + x_n * w_n)})^{-1}$$

$$\sigma(z) = (1+(e^{-1* w_0} * e^{-x_1 * w_1} * e^{-x_2 * w_2} * ... * e^{-x_n * w_n}))^{-1}$$

Then

$$\frac{\partial \sigma}{\partial w_i} = -1* (1+(e^{-1* w_0} * e^{-x_1 * w_1} * e^{-x_2 * w_2}* ... * e^{-x_n * w_n}))^{-2} * (-x_i(e^{-1* w_0} * e^{-x_1 * w_1} * e^{-x_2 * w_2} * ... * e^{-x_n * w_n}))$$

$$\frac{\partial \sigma}{\partial w_i} = -1* (1+e^{-(1* w_0 + x_1 * w_1 + x_2 * w_2 + ... + x_n * w_n)})^{-2} * (-x_i(e^{-(1* w_0 + x_1 * w_1 + x_2 * w_2 + ... + x_n * w_n)}))$$

$$\frac{\partial \sigma}{\partial w_i} = -1* (1+e^{-z})^{-2} * (-x_i(e^{-z}))$$

$$\frac{\partial \sigma}{\partial w_i} = \frac{x_i*e^{-z}}{(1+e^{-z})^{2}} $$

Therefore we get the partial derivate of sigma.

---

$$L = (\hat{y} - y)^2$$

$$\frac{\partial L}{\partial w_i} = 2(\hat{y} - y) * \frac{\partial \sigma}{\partial w_i} $$

$$\frac{\partial L}{\partial w_i} = 2(\hat{y} - y) * \frac{x_i*e^{-z}}{(1+e^{-z})^{2}} $$
