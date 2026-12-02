# Perceptron

The idea is that this thing works like a neuron.

A neuron recieves signals, weighs them, and fires if the total is high enough.

A perceptron is an abstraction of such behaviour.

A perceptron is a neuron model

It takes various inputs and calculate the weighted sum of them, adds a bias, and passes the result to an activation function  to produce an output.

```
the classic perceptron has three parts:

1. A linear discriminant: the weighted sum z = w·x + b.
2. A step activation: output 1 if z ≥ 0, else 0.
3. Rosenblatt's learning rule: update the weights only on mistakes, in proportion to the error.
```

## Linear Discriminants

Linear: a line
Discriminant: a separation

A discriminant is a function that assigns an input to a class.

All function can be used as discriminants. "Discriminant" is not a a special kind of function but rather a **role**.

## Exercise

Write the weight sum function.

$z = w_1 * x_1 + w_2 * x_2 + b$

Write the activation function. In this case we will use the `Step` function

```md
  1 |          ●━━━━━━━━━
    |          |
  0 |━━━━━━━━━○
    +----------+---------  z
               0
```

Apply Rosenblatt's learning rule

$w_1 = w_1 + \eta * (y-\hat{y}) * x_1$
$w_2 = w_2 + \eta * (y-\hat{y}) * x_2$
$b = b + \eta * (y-\hat{y})$

Where $\eta$ is the learning rate.

One full pass through all the points is called an epoch.

---

## Further discussions on Perceptrons

![alt text](../images/002_perceptron_001.png)

![alt text](../images/002_perceptron_002.png)

Here there are some activation functions. We have already work with the step function.

We know that given $z$ (the result of the weighted sum) that value is pass as a parameter to a non linear activation function. They do have different purposes.

In the case of *Sigmoid* We have the function and the derivate in the image.

The function is used to get the $\hat{y}$ (infered output). But the derivate is the one used in training to know how to modify the weights.

As it can be seen in the image *Sigmoid* gives us a full range from 0 to 1. This is read as **how sure is the neuran that this is class 1**

Basically it is not only the category we are returning using a threshold

$sigmoid(z) > 0.5 \rightarrow class\ 1$

$otherwise \rightarrow class\ 0$

But we also get how certain we are of this answer.

So for training this not only give us wether the model is wrong but also how wrong is the model.

**Sigmoid**: 0.51 -> 'Barely Sure'

**Sigmoid**: 0.98 -> 'Very Sure'

And then the derivate is the gradient descent we will use to adjust the parameters.

## Why are activation functions important?

They introduce non linearity

![alt text](../images/002_perceptron_003.png)

![alt text](../images/002_perceptron_004.png)

